%{
  #include <stdio.h>
  #include <stdlib.h>
  #include <string.h>
  #include "symtab.h"

  int error_count = 0;
  ststack s;
  char *params[50];
  int param_count = 0;
  extern int yylex();
  extern FILE *yyin;
  
  extern void get_whole_line();
  void yyerror(const char *s);
  void add_param(char *name,int *param_count);
  void push_params(ststack *s,int *param_count);
  void clear_params(int *param_count);
  
  #define DEBUGBISON
  #ifdef DEBUGBISON
    #define debugBison(a) (printf("%d\n",a))
  #else
    #define debugBison(a)
  #endif
%}

%union {
  int    int_literal;
  double double_literal;
  char*  str;
}

%token <str>   ID
%token <int_literal> ICONST
%token <double_literal> FCONST
%token <str>   SCONST
%token <str>   CCONST     
%token <str>   LISTFUNC   

%token TYPEDEF CHAR INT FLOAT STRING CLASS PRIVATE PROTECTED PUBLIC VOID STATIC UNION ENUM LIST
%token CONTINUE BREAK IF ELSE WHILE FOR SWITCH CASE DEFAULT RETURN LENGTH NEW CIN COUT MAIN THIS
%token OROP ANDOP INCDEC EQUOP RELOP METH INP OUT SIZEOF ADDOP MULOP NOTOP REFER ASSIGN
%token SEMI COLON COMMA LPAREN RPAREN LBRACK RBRACK LBRACE RBRACE DOT


%left   COMMA                
%right  ASSIGN               
%left   OROP                 
%left   ANDOP                
%nonassoc NOTOP             
%left   EQUOP               
%left   RELOP                
%left   ADDOP                
%left   MULOP                
%nonassoc SIZEOF PREINCDEC   
%left   DOT LBRACK RBRACK LPAREN RPAREN POSTINCDEC 

%precedence IFREDUCE
%precedence ELSE

%define parse.error verbose

%start program

%% 

program
  : global_declarations main_function            { debugBison(1); }
  ;

global_declarations
  : global_declarations global_declaration       { debugBison(2); }
  | %empty                                       { debugBison(3); }
  ;

global_declaration
  : typedef_declaration                          { debugBison(4); }
  | enum_declaration                             { debugBison(5); }
  | class_declaration                            { debugBison(6); }
  | union_declaration                            { debugBison(7); }
  | global_var_declaration                       { debugBison(8); }
  | func_declaration                             { debugBison(9); }
  ;

typedef_declaration
  : TYPEDEF typename listspec ID dims SEMI            { st_insert($4,&s,1); debugBison(10); }
  | TYPEDEF error SEMI                                { yyerror("invalid typedef_declaration"); yyerrok; }
  ;

typename
  : standard_type                                { debugBison(11); }
  | ID                                           { debugBison(12); }
  ;

standard_type
  : CHAR                                         { debugBison(13); }
  | INT                                          { debugBison(14); }
  | FLOAT                                        { debugBison(15); }
  | STRING                                       { debugBison(16); }
  | VOID                                         { debugBison(17); }
  ;

listspec
  : LIST                                         { debugBison(18); }
  | %empty                                       { debugBison(19); }
  ;

dims
  : dims dim                                     { debugBison(20); }
  | %empty                                       { debugBison(21); }
  ;

dim
  : LBRACK ICONST RBRACK                         { debugBison(22); }
  | LBRACK RBRACK                                { debugBison(23); }
  ;

enum_declaration
  : ENUM ID enum_body SEMI                       { st_insert($2,&s,1); debugBison(24); }
  | ENUM ID error SEMI                           { yyerror("invalid enum_declaration"); yyerrok;}
  ;

enum_body
  : {enter_scope(&s);} LBRACE id_list RBRACE     { exit_scope(&s); debugBison(25); }
  ;

id_list
  : id_list COMMA ID initializer                 { debugBison(26); look_up_reffered(&s,$3); }
  | ID initializer                               { debugBison(27); look_up_reffered(&s,$1); }
  ;

initializer
  : ASSIGN init_value                            { debugBison(28); }
  | %empty                                       { debugBison(29); }
  ;

init_value
  : expression                                   { debugBison(30); }
  | LBRACE init_values RBRACE                    { debugBison(31); }
  ;

init_values
  : init_values COMMA init_value                 { debugBison(32); }
  | init_value                                   { debugBison(33); }
  ;

expression
  : expression OROP  expression                   { debugBison(34); }
  | expression ANDOP expression                   { debugBison(35); }
  | expression EQUOP expression                   { debugBison(36); }
  | expression RELOP expression                   { debugBison(37); }
  | expression ADDOP expression                   { debugBison(38); }
  | expression MULOP expression                   { debugBison(39); }
  | NOTOP expression                              { debugBison(40); }
  | ADDOP expression                              { debugBison(41); }
  | SIZEOF expression                             { debugBison(42); }
  | INCDEC variable     %prec PREINCDEC           { debugBison(43); }
  | variable INCDEC     %prec POSTINCDEC          { debugBison(44); }
  | variable                                      { debugBison(45); }
  | variable LPAREN expression_list RPAREN        { debugBison(46); }
  | LENGTH LPAREN general_expression RPAREN       { debugBison(47); }
  | NEW    LPAREN general_expression RPAREN       { debugBison(48); }
  | constant                                      { debugBison(49); }
  | LPAREN general_expression RPAREN              { debugBison(50); }
  | LPAREN standard_type RPAREN                   { debugBison(51); }
  | listexpression                                { debugBison(52); }
  ;
  

variable
  : variable LBRACK general_expression RBRACK     { debugBison(53); }
  | variable DOT ID                               { debugBison(54); look_up_reffered(&s,$3); }
  | LISTFUNC LPAREN general_expression RPAREN     { debugBison(55); }
  | decltype ID                                   { debugBison(56); look_up_reffered(&s,$2); }
  | THIS                                          { debugBison(57); }
  ;

general_expression
  : general_expression COMMA general_expression   { debugBison(58); }
  | assignment                                    { debugBison(59); }
  ;

assignment
  : variable ASSIGN assignment                    { debugBison(60); }
  | expression                                    { debugBison(61); }
  ;

expression_list
  : general_expression                            { debugBison(62); }
  | %empty                                        { debugBison(63); }
  ;

constant
  : CCONST                                        { debugBison(64); }
  | ICONST                                        { debugBison(65); }
  | FCONST                                        { debugBison(66); }
  | SCONST                                        { debugBison(67); }
  ;

listexpression
  : LBRACK expression_list RBRACK                 { debugBison(68); }
  ;


class_declaration
  : CLASS ID class_body SEMI                      { st_insert($2,&s,1); debugBison(69); }
  | CLASS ID error SEMI                           { yyerror("invalid class_declaration"); yyerrok; } 
  ;

class_body
  : parent {enter_scope(&s);} LBRACE members_methods RBRACE {exit_scope(&s); debugBison(70); }                               
  ;

parent
  : COLON ID                                      { debugBison(71); look_up_reffered(&s,$2); }
  | %empty                                        { debugBison(72); }
  ;

members_methods
  : members_methods access member_or_method       { debugBison(73); }
  | access member_or_method                       { debugBison(74); }
  ;

access
  : PRIVATE  COLON                                { debugBison(75); }
  | PROTECTED COLON                               { debugBison(76); }
  | PUBLIC   COLON                                { debugBison(77); }
  | %empty                                        { debugBison(78); }
  ;

member_or_method
  : member                                        { debugBison(79); }
  | method                                        { debugBison(80); }
  ;

member
  : var_declaration                               { debugBison(81); }
  | anonymous_union                               { debugBison(82); }
  ;

var_declaration
  : typename variabledefs SEMI                    { debugBison(83); }
  | typename error SEMI                           { yyerror("invalid var_declaration"); yyerrok; }
  ;

variabledefs
  : variabledefs COMMA variabledef                { debugBison(84); }
  | variabledefs error variabledef                { yyerror("forgot comma in variabledefs"); yyerrok; debugBison(84); }
  | variabledef                                   { debugBison(85); }
  ;

variabledef
  : listspec ID dims                              { st_insert($2,&s,0); debugBison(85); }   
  ;

parameter_variabledef
  : listspec ID dims                              { add_param($2,&param_count); }
  ;

anonymous_union
  : UNION union_body SEMI                         { debugBison(87); }
  | UNION error SEMI                              { yyerror("invalid anonymous_union"); yyerrok; }
  ;

union_body
  : {enter_scope(&s);} LBRACE fields RBRACE       { exit_scope(&s); debugBison(88); }
  ;

fields
  : fields field                                  { debugBison(89); }
  | field                                         { debugBison(90); }
  ;

field
  : var_declaration                               { debugBison(91); }
  ;

method
  : short_func_declaration                        { debugBison(92); }
  ;

short_func_declaration
  : short_par_func_declaration                    { debugBison(93); }
  | nopar_func_header SEMI                        { debugBison(94); }
  ;

short_par_func_declaration
  : short_par_func_header SEMI                    { debugBison(95); }
  ;

short_par_func_header
  : func_header_start LPAREN parameter_types RPAREN { debugBison(96); }
  ;

func_header_start
  : typename listspec ID                          { st_insert($3,&s,1); debugBison(97); }
  ;

parameter_types
  : parameter_types COMMA typename pass_list_dims { debugBison(98); }
  | typename pass_list_dims                       { debugBison(99); }
  ;

pass_list_dims
  : REFER                                         { debugBison(100); }
  | listspec dims                                 { debugBison(101); }
  ;

nopar_func_header
  : func_header_start LPAREN RPAREN               { debugBison(102); }
  ;

union_declaration
  : UNION ID union_body SEMI                      { st_insert($2,&s,1); debugBison(103); }
  | UNION ID error SEMI                           { yyerror("invalid union_declaration"); yyerrok; }
  ;

global_var_declaration
  : typename init_variabledefs SEMI               { debugBison(104); }
  | typename error SEMI                           { yyerror("invalid global_var_declaration"); yyerrok;}
  ;

init_variabledefs
  : init_variabledefs COMMA init_variabledef      { debugBison(105); }
  | init_variabledef                              { debugBison(106); }                                       
  ;

init_variabledef
  : variabledef initializer                       { debugBison(107); }
  ;

func_declaration
  : short_func_declaration                        { debugBison(108); }
  | full_func_declaration                         { debugBison(109); }
  ;

full_func_declaration
  : full_par_func_header    {enter_scope(&s); push_params(&s,&param_count);} LBRACE decl_statements RBRACE  { exit_scope(&s); debugBison(110); }
  | nopar_class_func_header {enter_scope(&s);} LBRACE decl_statements RBRACE                                { exit_scope(&s); debugBison(111); }
  | nopar_func_header       {enter_scope(&s);} LBRACE decl_statements RBRACE                                { exit_scope(&s); debugBison(112); }
  ;

full_par_func_header
  : class_func_header_start   LPAREN parameter_list RPAREN      { debugBison(113); }
  | func_header_start         LPAREN parameter_list RPAREN      { debugBison(114); }
  ;

class_func_header_start
  : typename listspec func_class ID               { st_insert($4,&s,1); debugBison(115); }
  ;

func_class
  : ID METH                                       { debugBison(116); look_up_reffered(&s,$1); }
  ;

parameter_list
  : parameter_list COMMA typename pass_parameterdef {  debugBison(117); }
  | typename pass_parameterdef                      {  debugBison(118); }
  ;

pass_parameterdef
  : parameter_variabledef                         { debugBison(119); }
  | REFER ID                                      { add_param($2,&param_count); debugBison(120); }
  ;

nopar_class_func_header
  : class_func_header_start LPAREN RPAREN         { debugBison(121); }
  ;

decl_statements
  : declarations statements                       { debugBison(122); }
  | declarations                                  { debugBison(123); }
  | statements                                    { debugBison(124); }
  | %empty                                        { debugBison(125); }
  ;

declarations
  : declarations decltype typename variabledefs SEMI        { debugBison(126); }
  | decltype typename variabledefs SEMI                     { debugBison(127); }
  ;

decltype
  : STATIC                                        { debugBison(128); }
  | %empty                                        { debugBison(129); }
  ;

statements
  : statements statement                          { debugBison(130); }
  | statement                                     { debugBison(131); }
  ;

statement
  : expression_statement                          { debugBison(132); }
  | if_statement                                  { debugBison(133); }
  | while_statement                               { debugBison(134); }
  | for_statement                                 { debugBison(135); }
  | switch_statement                              { debugBison(136); }
  | return_statement                              { debugBison(137); }
  | io_statement                                  { debugBison(138); }
  | comp_statement                                { debugBison(139); }
  | CONTINUE SEMI                                 { debugBison(140); }
  | BREAK SEMI                                    { debugBison(141); }
  | SEMI                                          { debugBison(142); }
  | error SEMI                                    { yyerror("invalid statement"); yyerrok; }
  ;

expression_statement
  : general_expression SEMI                       { debugBison(143); }
  ;

if_statement
  : IF LPAREN general_expression RPAREN statement if_tail { debugBison(144); }
  ;

if_tail
  : ELSE statement                                { debugBison(145); }
  | %empty          %prec IFREDUCE                { debugBison(146); }
  ;

while_statement
  : WHILE LPAREN general_expression RPAREN statement { debugBison(147); }
  ;

for_statement
  : FOR LPAREN optexpr SEMI optexpr SEMI optexpr RPAREN statement { debugBison(148); }
  ;

optexpr
  : general_expression                            { debugBison(149); }
  | %empty                                        { debugBison(150); }
  ;

switch_statement
  : SWITCH LPAREN general_expression RPAREN switch_tail { debugBison(151); }
  ;

switch_tail
  : LBRACE decl_cases RBRACE                      { debugBison(152); }
  | single_casestatement                          { debugBison(153); }
  ;

decl_cases
  : declarations casestatements                   { debugBison(154); }
  | declarations                                  { debugBison(155); }
  | casestatements                                { debugBison(156); }
  | %empty                                        { debugBison(157); }
  ;

casestatements
  : casestatements casestatement                  { debugBison(158); }
  | casestatement                                 { debugBison(159); }
  ;

casestatement
  : CASE constant  COLON casestatement            { debugBison(160); }
  | CASE constant  COLON statements               { debugBison(161); }
  | DEFAULT        COLON statements               { debugBison(162); }
  ;

single_casestatement
  : CASE constant COLON single_casestatement      { debugBison(163); }
  | CASE constant COLON statement                 { debugBison(164); }
  ;

return_statement
  : RETURN optexpr SEMI                           { debugBison(165); }
  ;

io_statement
  : CIN  INP in_list  SEMI                        { debugBison(166); }
  | COUT OUT out_list SEMI                        { debugBison(167); }
  ;

in_list
  : in_list INP in_item                           { debugBison(168); }
  | in_item                                       { debugBison(169); }
  ;

in_item
  : variable                                      { debugBison(170); }
  ;

out_list
  : out_list OUT out_item                         { debugBison(171); }
  | out_item                                      { debugBison(172); }
  ;

out_item
  : general_expression                            { debugBison(173); }
  ;

comp_statement
  : LBRACE decl_statements RBRACE                 { debugBison(174); }
  | LBRACE error RBRACE                 { yyerror("invalid compund statement"); yyerrok; }
  ;

main_function
  : main_header {enter_scope(&s);} LBRACE decl_statements RBRACE     { exit_scope(&s); debugBison(175); }
  ;

main_header
  : INT MAIN LPAREN RPAREN                        { debugBison(176); }
  ;

%%

void add_param(char *name,int *param_count){

  params[*param_count] = strdup(name);
  (*param_count)++;
}

void push_params(ststack *s,int *param_count) {
    for (int i = 0; i < *param_count; i++) {
        printf("edo einai to name %s\n",params[i]);
        st_insert(params[i], s, 0);   
    }
    clear_params(param_count);
}

void clear_params(int *param_count) {
    for (int i = 0; i < *param_count; i++) {
      free(params[i]);
    }
    *param_count = 0;
}

void yyerror(const char *s) {
  
  error_count++;
  
  if (error_count > 5){
    fprintf(stderr, "too many errors terminating\n");
    exit(1);
  }

  extern int line_fully_read;
  extern int yylineno;
  extern char curr_line[100];
  
  if(line_fully_read){
    fprintf(stderr, "line:%d: %s\n", yylineno, s);
    printf("line:%d line_context:%s\n",yylineno,curr_line);
    return;
  }
  
  get_whole_line();
  fprintf(stderr, "line:%d: %s\n", yylineno, s);
  printf("line:%d line_context:%s\n",yylineno,curr_line); 
}

int main(int argc, char** argv) {

  if(argc > 1){
    FILE *fp = fopen(argv[1],"r");
    yyin = fp;
  }
  if (yyin == NULL){
    yyin = stdin;
  }
  
  stack_init(&s);
  enter_scope(&s);
  s.global = s.head;

  yyparse();  

  while(s.head){
    exit_scope(&s);
  }
  
  printf("\n");
  return 0;
}
