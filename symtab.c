#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "symtab.h"

Symbol_table *st_init(int depth){
    
    Symbol_table *st = malloc(sizeof(Symbol_table));
    if(st == NULL){
        printf("error in malloc\n");
        exit(1);
    }
    
    st->symbol = malloc(20 * sizeof(Symbol_data));
    if(st->symbol == NULL){
        printf("error in malloc\n");
        free(st);
        exit(1);
    }

    st->size = 20;
    st->pos  = 0;
    st->depth = depth;
    st->prev = NULL;
    
    return st;

}

void enter_scope(ststack *t){
    
    int depth = t->current_depth + 1;
    Symbol_table *node = st_init(depth);
    
    node->prev = t->head;
    t->head = node;
    t->current_depth++;
    node->depth = t->current_depth;

}

void stack_init(ststack *t){
    
    t->head = NULL;
    t->global = NULL;
    t->current_depth = -1;

}

void st_insert(char *name,ststack *t,int global){
    
    Symbol_table *st;

    if(global > 0){
        st = t->global;
    }else{
        st = t->head;
    }

    if(look_up(st,name) < 0){
        printf("duplicate variable declaration of %s in scope %d\n",name,st->depth);
        return;
    }

    if(st->size == st->pos){
        grow(st);
    }
    
    strncpy(st->symbol[st->pos].name, name, sizeof(st->symbol[st->pos].name) - 1);
    st->symbol[st->pos].name[sizeof(st->symbol[st->pos].name) - 1] = '\0';
    
    if(global > 0){
        st->symbol[st->pos].depth_level = 0;
    }else{
        st->symbol[st->pos].depth_level = t->current_depth;
    }
    
    st->pos++;

}

void grow(Symbol_table *st){

    int new_size = st->size + 20;
    Symbol_data *buf = realloc(st->symbol,new_size * sizeof(Symbol_data));
    
    if(buf == NULL){
        printf("realloc failed\n");
        exit(1);
    }

    st->symbol = buf;
    st->size = new_size;

}

int look_up(Symbol_table *st,char *name){
    
    for(int i = 0; i < st->pos; i++){
        if(strncmp(st->symbol[i].name,name,sizeof(st->symbol[i].name)) == 0){
            printf("symbol being reffered:%s \n",st->symbol[i].name);
            return -1;
        }
    }
    return 0;

}

void look_up_reffered(ststack *t,char *name){

    Symbol_table *st = t->head;
        
    for(int i = 0; i < st->pos; i++){
        if(strncmp(st->symbol[i].name,name,sizeof(st->symbol[i].name)) == 0){
            printf("symbol being reffered:%s \n",st->symbol[i].name);
            return;
        }
    }

}

void exit_scope(ststack *t){

    Symbol_table *st = t->head;
    st_print(st);
    t->head = st->prev;
    t->current_depth--;
    st_free(st);

}

void st_free(Symbol_table *st){

    free(st->symbol);
    free(st);

}

void st_print(Symbol_table *st){

    for(int i = 0; i < st->pos; i++){
        printf("current depth:%d Symbol index:%d Name:%s\n",st->depth,i,st->symbol[i].name);
    }

}