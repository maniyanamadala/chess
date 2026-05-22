#include"play.h"
#include"string.h"
#include<stdio.h>

void mam(chessboard *board,const char *move)
{
    printf("%s\n",move);
    int sour_row=move[1]-'0'-1;
    int sour_col=7-(move[0]-'a');

    printf("%d %d\n",sour_row,sour_col);

    int dest_row=move[4]-'0'-1;
    int dest_col=7-(move[3]-'a');

    printf("%d %d\n",dest_row,dest_col);

    grid *s_grid=&board->Board[sour_row][sour_col];
    grid *d_grid=&board->Board[dest_row][dest_col];

    strcpy(d_grid->name,s_grid->name);
    d_grid->value=s_grid->value;
    d_grid->type=s_grid->type;

    strcpy(s_grid->name," ");
    s_grid->value=0;
    s_grid->type=0;

}