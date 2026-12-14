#ifndef PICTURE_H
#define PICTURE_H

struct Picture {
    unsigned char pic[1000][1000][3];
    int W;
    int H;
};
void red(Picture &img);
void grey(Picture &img);
void tint(Picture &img);
int read_number();
void line(Picture &img,int x1,int y1,int x2,int y2,unsigned char r,unsigned char g,unsigned char b);
void triangle(Picture &img,int x1,int y1,int x2,int y2,int x3,int y3,unsigned char r,unsigned char g,unsigned char b);
void rectangle(Picture &img,int x1,int y1,int x2,int y2,int x3,int y3,int x4,int y4,
    unsigned char r,unsigned char g,unsigned char b);
void arc(Picture &img,int cx,int cy,int radius,int startangle,int endangle,unsigned char r,unsigned char g,unsigned char b);
void circle(Picture &img,int cx,int cy,int radius,unsigned char r,unsigned char g,unsigned char b);
void shape(Picture &img,int x1,int y1,int x2,int y2,int x3,int y3,int x4,int y4,int x5,int y5,
    unsigned char r,unsigned char g,unsigned char b);
void text(Picture &img,int x,int y,const char* message,int fontSize,unsigned char r,unsigned char g,unsigned char b);
void mirror(Picture& img);
// Required function names (students choose parameters)
/*

Must implement the following functions. Use your own judgement for deciding arguments and or return type

stretch
scale
crop
border
frame
mirror
text
shape
rectangle
circle
triangle
arc
line
read_number
tint
grey
red

*/
#endif // PICTURE_H