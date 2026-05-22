#include"validate.h"
int validate(char *string)
{
    int s_row=string[1]-1;
    int s_col=string[0]-;
    int d_row=string[4];
    int d_col=string[3];

    if(string[5]!='\0')return 1;

    if(string[2]==',')return 0;
    return 1;
}