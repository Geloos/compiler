flex ssc.l

bison -d ssc.y

gcc -Wall -g -DDEBUGFLEX -o ssc ssc.tab.c lex.yy.c symtab.c -lfl
