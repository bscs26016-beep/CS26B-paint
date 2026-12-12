// Roll number: BSCS26016
#include<iostream>
#include "picture.h"
using namespace std;
void grey(Picture& img)
{
    int y = 0;

    while (y < img.H)
    {
        int x = 0;

        while (x < img.W)
        {
            int r = img.pic[y][x][0];
            int g = img.pic[y][x][1];
            int b = img.pic[y][x][2];

            int average = (r + g + b) / 3;

            img.pic[y][x][0] = average;
            img.pic[y][x][1] = average;
            img.pic[y][x][2] = average;

            x++;
        }

        y++;
    }
}
void red(Picture &img){
    int y=0;
    while(y<img.H){
        int x=0;
        while(x<img.W){
            img.pic[y][x][1]=0;
            img.pic[y][x][2]=0;
            x++;
        }
y++;
    }
}
void tint(Picture &img){//blue tint
    int y=0;
    while(y<img.H){
        int x=0;
        while(x<img.W){
                img.pic[y][x][0]=img.pic[y][x][0]/2;
                img.pic[y][x][1]=img.pic[y][x][1]/2;
                int blue=img.pic[y][x][2]+80;
                if(blue>255){
                    blue=255;
                }
                img.pic[y][x][2]=blue;
                x++;
                }
y++;
        }


}
int read_number(){
    int number;
    cin>>number;
    return number;
}
