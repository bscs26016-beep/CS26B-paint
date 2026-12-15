// Roll number: BSCS26016
#include<iostream>
#include<cmath>
#include "raylib.h"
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
void triangle(Picture &img,int x1,int y1,int x2,int y2,int x3,int y3,unsigned char r,unsigned char g,unsigned char b){
    line (img,x1,y1,x2,y2,r,g,b);
    line(img,x2,y2,x3,y3,r,g,b);
    line(img,x1,y1,x3,y3,r,g,b);

}
void rectangle(Picture &img,int x1,int y1,int x2,int y2,int x3,int y3,int x4,int y4,
    unsigned char r,unsigned char g,unsigned char b){
        line(img,x1,y1,x2,y2,r,g,b);
        line(img,x2,y2,x3,y3,r,g,b);
        line(img,x3,y3,x4,y4,r,g,b);
        line(img,x1,y1,x4,y4,r,g,b);
    }
void arc(Picture &img,int cx,int cy,int radius,int startangle,int endangle,unsigned char r,unsigned char g,unsigned char b){
    double angle=startangle;
    while(angle<=endangle){
        double radians=angle*3.14159/180.0;
        int x=cx+radius*cos(radians);
        int y=cy+radius*sin(radians);
        if(x>=0 && x<img.W && y>=0 && y<img.H){
            img.pic[y][x][0]=r;
            img.pic[y][x][1]=g;
            img.pic[y][x][2]=b;
        }
        angle=angle+0.5;
        }
    
    }
void circle(Picture &img,int cx,int cy,int radius,unsigned char r,unsigned char g,unsigned char b){
    arc(img,cx,cy,radius,0,180,r,g,b);
    arc(img,cx,cy,radius,180,360,r,g,b);
}
//making a pentagon shape,supposing shape function can make any function
//the coordinates decide how the shape looks
void shape(Picture &img,int x1,int y1,int x2,int y2,int x3,int y3,int x4,int y4,int x5,int y5,
    unsigned char r,unsigned char g,unsigned char b){
        line(img,x1,y1,x2,y2,r,g,b);
        line(img,x2,y2,x3,y3,r,g,b);
        line(img,x3,y3,x4,y4,r,g,b);
        line(img,x3,y3,x4,y4,r,g,b);
        line(img,x4,y4,x5,y5,r,g,b);
        line(img,x5,y5,x1,y1,r,g,b);

       
    }
void text(Picture& img, int x, int y,
          const char* message, int fontSize,
          unsigned char r, unsigned char g, unsigned char b)
{
    if (fontSize <= 0)
        return;

    unsigned char font[36][7] =
    {
        // A to Z
        {14,17,17,31,17,17,17},
        {30,17,17,30,17,17,30},
        {14,17,16,16,16,17,14},
        {30,17,17,17,17,17,30},
        {31,16,16,30,16,16,31},
        {31,16,16,30,16,16,16},
        {14,17,16,23,17,17,15},
        {17,17,17,31,17,17,17},
        {14,4,4,4,4,4,14},
        {7,2,2,2,18,18,12},
        {17,18,20,24,20,18,17},
        {16,16,16,16,16,16,31},
        {17,27,21,21,17,17,17},
        {17,25,21,19,17,17,17},
        {14,17,17,17,17,17,14},
        {30,17,17,30,16,16,16},
        {14,17,17,17,21,18,13},
        {30,17,17,30,20,18,17},
        {15,16,16,14,1,1,30},
        {31,4,4,4,4,4,4},
        {17,17,17,17,17,17,14},
        {17,17,17,17,17,10,4},
        {17,17,17,21,21,21,10},
        {17,17,10,4,10,17,17},
        {17,17,10,4,4,4,4},
        {31,1,2,4,8,16,31},

        // 0 to 9
        {14,17,19,21,25,17,14},
        {4,12,4,4,4,4,14},
        {14,17,1,2,4,8,31},
        {30,1,1,14,1,1,30},
        {2,6,10,18,31,2,2},
        {31,16,16,30,1,1,30},
        {14,16,16,30,17,17,14},
        {31,1,2,4,8,8,8},
        {14,17,17,14,17,17,14},
        {14,17,17,15,1,1,14}
    };

    int charX = x;
    int i = 0;

    while (message[i] != '\0')
    {
        int index = -1;

        if (message[i] >= 'A' && message[i] <= 'Z')
        {
            index = message[i] - 'A';
        }
        else if (message[i] >= '0' && message[i] <= '9')
        {
            index = 26 + message[i] - '0';
        }

        if (index != -1)
        {
            int row = 0;

            while (row < 7)
            {
                int rowValue = font[index][row];
                int mask = 16;
                int col = 0;

                while (col < 5)
                {
                    if (rowValue >= mask)
                    {
                        int dy = 0;

                        while (dy < fontSize)
                        {
                            int dx = 0;

                            while (dx < fontSize)
                            {
                                int px = charX + col * fontSize + dx;
                                int py = y + row * fontSize + dy;

                                if (px >= 0 && px < img.W &&
                                    py >= 0 && py < img.H)
                                {
                                    img.pic[py][px][0] = r;
                                    img.pic[py][px][1] = g;
                                    img.pic[py][px][2] = b;
                                }

                                dx++;
                            }

                            dy++;
                        }

                        rowValue = rowValue - mask;
                    }

                    mask = mask / 2;
                    col++;
                }

                row++;
            }
        }

        
        charX = charX + 6 * fontSize;
        i++;
    }
}
void mirror(Picture& img)
{
     int y = 0;

        while (y < img.H / 2)
        {
            int x = 0;

            while (x < img.W)
            {
                int r = img.pic[y][x][0];
                int g = img.pic[y][x][1];
                int b = img.pic[y][x][2];

                img.pic[y][x][0] = img.pic[img.H - 1 - y][x][0];
                img.pic[y][x][1] = img.pic[img.H - 1 - y][x][1];
                img.pic[y][x][2] = img.pic[img.H - 1 - y][x][2];

                img.pic[img.H - 1 - y][x][0] = r;
                img.pic[img.H - 1 - y][x][1] = g;
                img.pic[img.H - 1 - y][x][2] = b;

                x++;
            }

            y++;
        }
    }
void frame(Picture &img,int thickness,unsigned char r,unsigned char g,unsigned char b){
    int y=0;
    while(y<img.H){
        int x=0;
        while(x<img.W){
            if(x<thickness || x>=img.W-thickness || y<thickness || y>=img.H-thickness){
                img.pic[y][x][0]=r;
                img.pic[y][x][1]=g;
                img.pic[y][x][2]=b;
            }
            x++;
        }
        y++;
    }
}
// border adds one pixel coloured line around the image
void border(Picture& img,unsigned char r,unsigned char g,unsigned char b){
    int x=1;
    while(x<img.W){
        img.pic[0][x][0]=r;
        img.pic[0][x][1]=g;//top-row being coloured
        img.pic[0][x][2]=b;
        
        img.pic[img.H][x][0]=r;
        img.pic[img.H][x][1]=g;//bottom-row being coloured
        img.pic[img.H][x][2]=b;
        x++;
    }
    int y=1;
    while(y<img.H){
        img.pic[y][0][0]=r;
        img.pic[y][0][1]=g;//left-coloumn coloured
        img.pic[y][0][2]=b;

        img.pic[y][img.W][0]=r;
        img.pic[y][img.W][1]=g;//right-coloumn coloured
        img.pic[y][img.W][2]=b;
        y++;

    }

}
void crop(Picture &img,int x,int y,int newWidth,int newHeight){
   
    if(x<0 || newWidth<=0 || x + newWidth>img.W || y<0 || newHeight<=0 || y + newHeight>img.H){
        cout<<"Invalid crop area"<<endl;
        return;
    }
    int row=0;
    while(row<newHeight){
        int col=0;
        while(col<newWidth){
            img.pic[row][col][0]=img.pic[y+row][x+col][0];//right side gives original pixel position
            img.pic[row][col][1]=img.pic[y+row][x+col][1];
            img.pic[row][col][2]=img.pic[y+row][x+col][2];
            col++;
        }
        row++;
    }
    img.W=newWidth;
    img.H=newHeight;
}
void scale(Picture &img,int newWidth,int newHeight){
    if(newWidth<=0 || newHeight <=0 || newWidth>1000 || newHeight>1000){
        cout<<"invalid dimensions"<<endl;
        return;
    }
    int oldW=img.W;
    int oldH=img.H;
    static unsigned char temp[1000][1000][3];
    int row=0;
    while(row<newWidth){
        int col=0;
        while(col<newHeight){
            int oldX=oldW*col/newWidth;
            int oldY=oldH*row/newHeight;
            temp[row][col][0]=img.pic[oldY][oldX][0];
            temp[row][col][1]=img.pic[oldY][oldX][1];
            temp[row][col][2]=img.pic[oldY][oldX][2];
            col++;
        }
        row++;
    }
    row=0;
    while(row<newWidth){
        int col=0;
        while(col<newHeight){
            img.pic[row][col][0]=temp[row][col][0];
            img.pic[row][col][1]=temp[row][col][1];
            img.pic[row][col][2]=temp[row][col][2];
            col++;
    }
    row++;
}
img.W=newWidth;
img.H=newHeight;
}

void stretch(Picture& img, int newW, int newH)
{
    if (newW < img.W || newH < img.H ||
        newW > 1000 || newH > 1000)
    {
        cout << "Invalid dimensions for stretching!" << endl;
        return;
    }

    int oldW = img.W;
    int oldH = img.H;

    int y = oldH - 1;

    while (y >= 0)
    {
        int x = oldW - 1;

        while (x >= 0)
        {
            int r = img.pic[y][x][0];
            int g = img.pic[y][x][1];
            int b = img.pic[y][x][2];

            int startX = x * newW / oldW;
            int endX = (x + 1) * newW / oldW;

            int startY = y * newH / oldH;
            int endY = (y + 1) * newH / oldH;

            int row = startY;

            while (row < endY)
            {
                int col = startX;

                while (col < endX)
                {
                    img.pic[row][col][0] = r;
                    img.pic[row][col][1] = g;
                    img.pic[row][col][2] = b;

                    col++;
                }

                row++;
            }

            x--;
        }

        y--;
    }

    img.W = newW;
    img.H = newH;
}

