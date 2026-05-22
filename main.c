#include<stdio.h>
#include<string.h>
#include"print.h"
#include"initialize.h"
#include"play.h"
#include"validate.h"
int main()
{
    char move[6];
    chessboard board;
    bgcolors bgcolor;
    colors color;
    cursor cur;
    init(&board,&bgcolor,&color,&cur);
    while(1)
    {
        print(board,bgcolor,color,cur);
        char ch;
        int i=0;
        scanf("%[^\n]",move);
        getchar();
        if(validate(move))continue;
        mam(&board,move);
    }
   return 0;
}