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
void line(Picture &img,int x1,int y1,int x2,int y2,unsigned char r,unsigned char g,unsigned char b){
    int dx=x1-x2;
    if(dx<0){
        dx=-dx;
    }
    int dy=y1-y2;
    if(dy<0){
        dy=-dy;
    }
    int sx=1;
    if(x1>x2){
        sx=-1;
    }
    int sy=1;
    if(y1>y2){
        sy=-1;
    }
    
    int error=dx-dy;
    while(true){
        if(x1>=0 && x1<img.W && y1>=0 && y1<img.H){
            img.pic[y1][x1][0]=r;
            img.pic[y1][x1][1]=g;
            img.pic[y1][x1][2]=b;

            if(x1==x2 && y1==y2){
                break;
            }

            int error2=error*2;

            if(error2>-dy){
                error=error-dy;
                x1=x1+sx;
            }

            if(error2<dx){
                error=error+dx;
                y1=y1+sy;

            }

        }   
    }
    

    

    
}
