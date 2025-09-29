typedef struct {
   
    char name[50];
    int depth_level;

} Symbol_data;

typedef struct Symbol_table {
    
    Symbol_data *symbol;
    int size;
    int pos;
    struct Symbol_table *prev;
    int depth;

} Symbol_table;

typedef struct {
    
    Symbol_table *head;
    Symbol_table *global;
    int current_depth;

}ststack;


Symbol_table *st_init(int depth);
void enter_scope(ststack *t);
void stack_init(ststack *t);
void st_insert(char *name,ststack *t,int depth);
void grow(Symbol_table *st);
int look_up(Symbol_table *st,char *name);
void look_up_reffered(ststack *t,char *name);
void exit_scope(ststack *t);
void st_free(Symbol_table *st);
void st_print(Symbol_table *st);

