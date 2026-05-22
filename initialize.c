#include"initialize.h"
#include<stdio.h>
#include<string.h>
void init(chessboard *board,bgcolors *bgcolor,colors *color,cursor *cur)
{
     

    strcpy(bgcolor->bright,     "\033[48;2;210;187;151m");
    strcpy(bgcolor->dark,       "\033[48;2;151;106;69m");
    strcpy(bgcolor->reset,      "\033[0m");

    strcpy(color->dark,     "\033[38;2;0;0;0m");   // dark text
    strcpy(color->bright,   "\033[38;2;255;255;255m");   // bright text
    strcpy(color->reset,    "\033[0m");

    strcpy(cur->up,     "\033[A");
    strcpy(cur->down,   "\033[B");
    strcpy(cur->right,  "\033[C");
    strcpy(cur->left,   "\033[D");
    strcpy(cur->hide,   "\033[?25l");
    strcpy(cur->show,   "\033[?25h");


    const char *king="\u265A";
    const char *queen="\u265B";
    const char *rook="\u265C";
    const char *bishop="\u265D";
    const char *knight="\u265E";
    const char *pawn="\u265F";
    const char *empty=" ";
    // const char *king="K";
    // const char *queen="Q";
    // const char *rook="R";
    // const char *bishop="B";
    // const char *knight="K";
    // const char *pawn="P";
    // const char *empty=" ";
    for(int i=0;i<8;i++)
    {
        for(int j=0;j<8;j++)
        {
            grid *temp=&board->Board[i][j];
            if(i==0 || i==7)
            {
                if(j==0 || j==7)
                {
                    strcpy(temp->name,rook);
                    if(i==0)temp->type=WHITE;
                    else temp->type=BLACK;
                    temp->value=5;
                }
                else if(j==1 || j==6)
                {
                    strcpy(temp->name,knight);
                    if(i==0)temp->type=WHITE;
                    else temp->type=BLACK;
                    temp->value=3;
                }
                else if(j==2 || j==5)
                {
                    strcpy(temp->name,bishop);
                    if(i==0)temp->type=WHITE;
                    else temp->type=BLACK;
                    temp->value=3;
                }
                else if(j==3)
                {
                    strcpy(temp->name,queen);
                    if(i==0)temp->type=WHITE;
                    else temp->type=BLACK;
                    temp->value=7;
                }
                else 
                {
                    strcpy(temp->name,king);
                    if(i==0)temp->type=WHITE;
                    else temp->type=BLACK;
                    temp->value=0;
                }
                
            }
            else if(i==1)
            {
                strcpy(temp->name,pawn);
                temp->type=WHITE;
                temp->value=1;
            }
            else if(i==6)
            {
                strcpy(temp->name,pawn);
                temp->type=BLACK;
                temp->value=1;
            }
            else
            {
                strcpy(temp->name,empty);
                temp->type=EMPTY;
                temp->value=0;
            }          
            
        }
    }
    
}