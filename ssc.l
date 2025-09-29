%{
    #include <stdio.h>
    #include <stdlib.h>
    #include <string.h>
    #include "ssc.tab.h"
    #include "symtab.h"

    char error_handler();
    void lex_error(char x);
    void get_line(char *x);
    void print_st();
    void get_whole_line();

    char curr_line[100];
    char last_line[100];
    char rest_line[100];
    int line_fully_read = 0;
    int curr_line_pos = 0;
    
    #ifdef DEBUGFLEX
        #define debugFlex(t) (printf("line:%d Token:%d value:%s\n",yylineno,t,yytext))
    #else
        #define debugFlex(t)
    #endif
%}

%option case-insensitive
%option noyywrap
%option yylineno

ID              (_*)?[a-zA-Z]([a-zA-Z0-9]|_[a-zA-Z0-9])*_?
ICONST          0|[1-9][0-9]*|0[xX](0*[1-9A-Fa-f][0-9A-Fa-f]*)|0[oO]0*[1-7][0-7]*|0[bB]0*1[01]*
FCONST          0\.[0-9]+|([1-9][0-9]*)?(\.|E[+-]?)[0-9]*[1-9][0-9]*|0[Xx][0-9A-Fa-f]*\.[0-9A-Fa-f]*[1-9A-Fa-f][0-9A-Fa-f]*|0[Bb][0-7]*\.[0-7]*[1-7][0-7]*|0[Oo][01]\.[01]*[1][01]*
LISTFUNC        C(AD*|D+)R
SCONST          \"([^"'\\\n]|\\([nftrbv'"]|\n))*\"
CCONST          \'([ -~]|\\[nfrtbv])\'
BLOCK_COMMENT   \/\*([^*]|\*+[^*/])*\*+\/
LINE_COMMENT    \/\/.*

%%

"\n"            { curr_line_pos = 0;  line_fully_read = 0;}
[ \t]+          { get_line(yytext); }
{BLOCK_COMMENT} {  }
{LINE_COMMENT}  {  }

"typedef"       { get_line(yytext); debugFlex(TYPEDEF);        return TYPEDEF; }
"char"          { get_line(yytext); debugFlex(CHAR);           return CHAR; }
"int"           { get_line(yytext); debugFlex(INT);            return INT; }
"FLOAT"         { get_line(yytext); debugFlex(FLOAT);          return FLOAT; }
"string"        { get_line(yytext); debugFlex(STRING);         return STRING; }
"class"         { get_line(yytext); debugFlex(CLASS);          return CLASS; }
"private"       { get_line(yytext); debugFlex(PRIVATE);        return PRIVATE; }
"protected"     { get_line(yytext); debugFlex(PROTECTED);      return PROTECTED; }
"public"        { get_line(yytext); debugFlex(PUBLIC);         return PUBLIC; }
"void"          { get_line(yytext); debugFlex(VOID);           return VOID; }
"static"        { get_line(yytext); debugFlex(STATIC);         return STATIC; }
"union"         { get_line(yytext); debugFlex(UNION);          return UNION; }
"enum"          { get_line(yytext); debugFlex(ENUM);           return ENUM; }
"list"          { get_line(yytext); debugFlex(LIST);           return LIST; }
"continue"      { get_line(yytext); debugFlex(CONTINUE);       return CONTINUE; }
"break"         { get_line(yytext); debugFlex(BREAK);          return BREAK; }
"if"            { get_line(yytext); debugFlex(IF);             return IF; }
"else"          { get_line(yytext); debugFlex(ELSE);           return ELSE; }
"while"         { get_line(yytext); debugFlex(WHILE);          return WHILE; }
"for"           { get_line(yytext); debugFlex(FOR);            return FOR; }
"switch"        { get_line(yytext); debugFlex(SWITCH);         return SWITCH; }
"case"          { get_line(yytext); debugFlex(CASE);           return CASE; }
"default"       { get_line(yytext); debugFlex(DEFAULT);        return DEFAULT; }
"return"        { get_line(yytext); debugFlex(RETURN);         return RETURN; }
"length"        { get_line(yytext); debugFlex(LENGTH);         return LENGTH; }
"new"           { get_line(yytext); debugFlex(NEW);            return NEW; }
"cin"           { get_line(yytext); debugFlex(CIN);            return CIN; }
"cout"          { get_line(yytext); debugFlex(COUT);           return COUT; }
"main"          { get_line(yytext); debugFlex(MAIN);           return MAIN; }
"this"          { get_line(yytext); debugFlex(THIS);           return THIS; }

"||"            { get_line(yytext); debugFlex(OROP);          return OROP; }
"&&"            { get_line(yytext); debugFlex(ANDOP);         return ANDOP; }
"++"            { get_line(yytext); debugFlex(INCDEC);        return INCDEC; }
"--"            { get_line(yytext); debugFlex(INCDEC);        return INCDEC; }
"=="            { get_line(yytext); debugFlex(EQUOP);         return EQUOP; }
"!="            { get_line(yytext); debugFlex(EQUOP);         return EQUOP; }
">="            { get_line(yytext); debugFlex(RELOP);         return RELOP; }
"<="            { get_line(yytext); debugFlex(RELOP);         return RELOP; }
"::"            { get_line(yytext); debugFlex(METH);          return METH; }
">>"            { get_line(yytext); debugFlex(INP);           return INP; }
"<<"            { get_line(yytext); debugFlex(OUT);           return OUT; }
"sizeof"        { get_line(yytext); debugFlex(SIZEOF);        return SIZEOF; }

">"             { get_line(yytext); debugFlex(RELOP);         return RELOP; }
"<"             { get_line(yytext); debugFlex(RELOP);         return RELOP; }
"+"             { get_line(yytext); debugFlex(ADDOP);         return ADDOP; }
"-"             { get_line(yytext); debugFlex(ADDOP);         return ADDOP; }
"*"             { get_line(yytext); debugFlex(MULOP);         return MULOP; }
"/"             { get_line(yytext); debugFlex(MULOP);         return MULOP; }
"%"             { get_line(yytext); debugFlex(MULOP);         return MULOP; }
"!"             { get_line(yytext); debugFlex(NOTOP);         return NOTOP; }
"&"             { get_line(yytext); debugFlex(REFER);         return REFER; }
"="             { get_line(yytext); debugFlex(ASSIGN);        return ASSIGN; }
";"             { get_line(yytext); debugFlex(SEMI);          return SEMI; }
":"             { get_line(yytext); debugFlex(COLON);         return COLON; }
","             { get_line(yytext); debugFlex(COMMA);         return COMMA; }
"\("            { get_line(yytext); debugFlex(LPAREN);        return LPAREN; }
"\)"            { get_line(yytext); debugFlex(RPAREN);        return RPAREN; }
"\["            { get_line(yytext); debugFlex(LBRACK);        return LBRACK; }
"\]"            { get_line(yytext); debugFlex(RBRACK);        return RBRACK; }
"\{"            { get_line(yytext); debugFlex(LBRACE);        return LBRACE; }
"\}"            { get_line(yytext); debugFlex(RBRACE);        return RBRACE; }
"\."            { get_line(yytext); debugFlex(DOT); }

{LISTFUNC}      { get_line(yytext); debugFlex(LISTFUNC);  yylval.str = strdup(yytext); return LISTFUNC; }
{ID}            { get_line(yytext); debugFlex(ID);        yylval.str = strdup(yytext); return ID; }
{ICONST}        { get_line(yytext); debugFlex(ICONST);    yylval.int_literal = atoi(yytext); return ICONST; }
{CCONST}        { get_line(yytext); debugFlex(CCONST);    yylval.str = strdup(yytext); return CCONST; }
{SCONST}        { get_line(yytext); debugFlex(SCONST);    yylval.str = strdup(yytext); return SCONST; }
{FCONST}        { get_line(yytext); debugFlex(FCONST);    yylval.double_literal = atof(yytext); return FCONST; }

<<EOF>>         { return 0; }

.               { get_line(yytext);   lex_error(error_handler()); }
            
%%

char error_handler(){
    int i = 0;
    char invalid = yytext[0];

    if (!line_fully_read) {
        get_whole_line();
    }
    
    while(curr_line[i] != invalid){
        i++;  
    }

    for(int j = curr_line_pos-1; j > i; --j){
        if (curr_line[j] != invalid){
            unput(curr_line[j]);
        }
    }

    return invalid;

}

void get_whole_line(){
    int i = 0;
    char ch;
    while((ch = input()) && ch != EOF && ch != '\n' && i < sizeof(rest_line) - 1){
        rest_line[i++]= ch;
    }

    rest_line[i] = '\0';
    if (ch == '\n') {
        unput(ch);
    }

    if (curr_line_pos + i < sizeof(curr_line)) {
        strncpy(&curr_line[curr_line_pos], rest_line, i);
        curr_line_pos += i; 
        curr_line[curr_line_pos] = '\0';
    }
    line_fully_read = 1;  
}

void lex_error(char x) {
    extern int yylineno;
    printf("Invalid Character:%c (line %d):%s\n", x, yylineno, curr_line);
}

void get_line(char *x) {
    
    if(line_fully_read == 1){
        return;
    }
    
    if (curr_line_pos + yyleng < sizeof(curr_line) - 1) {
        strncpy(&curr_line[curr_line_pos], x, yyleng);
        curr_line_pos += yyleng;
        curr_line[curr_line_pos] = '\0';
    }
}