//roll number:BSCS26016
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
void frame(Picture &img,int thickness,unsigned char r,unsigned char g,unsigned char b);
void border(Picture &img,unsigned char r,unsigned char g,unsigned char b);
void crop(Picture &img,int x,int y,int newWidth,int newHeight);
void scale(Picture &img,int newWidth,int newHeight);
void stretch(Picture& img, int newW, int newH);
   

// Required function names (students choose parameters)
/*

Must implement the following functions. Use your own judgement for deciding arguments and or return type

stretch
scale
crop -DONE
border - done
frame -done
mirror -done 
text -done
shape -done
rectangle -done
circle -done
triangle -done
arc -done
line -done
read_number -done
tint -done
grey -done
red -done

*/
#endif // PICTURE_H