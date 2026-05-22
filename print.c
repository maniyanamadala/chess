#include"print.h"
void print(chessboard board,bgcolors bgcolor,colors color,cursor cur)
{
    unsigned short a = 0;
    const char *bgtype;
    const char *type;
    printf("enter your move : \n");
    for(int i=0;i<2;i++) printf("\n");
    printf("  ");
    for(char ch='h';ch>='a';ch--)printf(" %c ",ch);
    printf("\n  ");
    for(int i=0;i<8;i++)printf("---");
    printf("\n");
    int index=1;
    int space =10;
    for(int i=0;i<8;i++)
    {
        
        for(int j=0;j<2;j++)
        {
            if(j==0)printf("%d|",index);
            else printf(" |");
            for(int k=0;k<8;k++)
            {
                a = ~a;

                if(a == 0)bgtype = bgcolor.dark;
                else bgtype = bgcolor.bright;
                if(board.Board[i][k].type==WHITE)type=color.bright;
                else type=color.dark;
                printf("%s%s", bgtype, type);
                if(j==0)printf(" %s ",board.Board[i][k].name);
                else printf("   ");
                printf("%s", bgcolor.reset);
            }
            if(j==0)printf("|%d",index++);
            else printf("|");
            printf("\n");
        }
        a = ~a;
    }
    printf("  ");
    for(int i=0;i<8;i++)printf("---");
    printf("\n");
    printf("  ");
    for(char ch='h';ch>='a';ch--)printf(" %c ",ch);
    for(int i=0;i<2;i++) printf("\n");
}
 //   strcpy(bgcolor.bright,  "\033[48;2;240;217;181m");
 //   strcpy(bgcolor.dark,  "\033[48;2;181;136;99m");
 // strcpy(bgcolor.reset,  "\033[0m");