//roll number:BSCS26016
#include "picture.h"
#include "helper.h"
#include <iostream>
using namespace std;


Picture img; // You can load any bmp image into this Picture struct and display() will show it in a window.

int main() {
    img.W = 400;
    img.H = 300;

    int y = 0;
    while (y < img.H) {
        int x = 0;
        while (x < img.W) {
            img.pic[y][x][0] = 30;
            img.pic[y][x][1] = 120;
            img.pic[y][x][2] = 220;
            x++;
        }
        y++;
    }

    cout << "Hold left mouse: paint | Click: print position | Q: quit\n";
 

cout << "\n";
cout << "============================================================\n";
cout << "                       MY PAINT APP                         \n";
cout << "============================================================\n\n";

cout << "   FILTERS             DRAWING            OTHER TOOLS\n";

cout << "   1. grey             6. Triangle         11. Text\n";
cout << "   2. red              7. Rectangle        12. Mirror\n";
cout << "   3.tint              8. Arc              13. Frame\n";
cout << "                       9. Circle           14. Border\n";
cout << "                       10. Shape           4.line\n";

cout << "\n";
cout << "IMAGE EDITING\n";
cout << "15. Crop   16. Scale   17. Stretch\n";

cout << "\n============================================================\n";
cout << "Enter your choice: ";


   
    int choice=read_number();
   
    if(choice==1){
        grey(img);
    }
    else if(choice==2){
        red(img);
    }
    else if(choice==3){
        tint(img);
    }
    else if(choice==4){
       line(img, 50, 50, 300, 50, 255, 0, 0);
    }
   
    else if(choice==6){
        triangle(img,200,50,100,200,300,200,0,255,0);
    }
    else if(choice==7){
        rectangle(img,100,100,250,100,250,200,100,200,0,255,0);
    }
    else if(choice==8){
        arc(img,200,200,80,0,180,255,0,0);
    }
    else if(choice==9){
        circle(img,200,200,80,255,0,0);
    }
    else if(choice==10){
        
      shape(img,
      200, 100,
      280, 160,
      250, 250,
      150, 250,
      120, 160,
      255, 0, 0);
       
    }
    else if(choice==11){
        char message[100];

         cout << "Enter your message: "<<endl;
         cin.ignore();
         cin.getline(message, 100);

         int x, y, fontSize;

         cout << "Enter x position: "<<endl;
         cin >> x;

        cout << "Enter y position: "<<endl;
        cin >> y;

        cout << "Enter font size: "<<endl;
        cin >> fontSize;

        text(img, x, y, message, fontSize, 255, 0, 0);
    }
    else if(choice==12){
            triangle(img,200,50,100,200,300,200,0,255,0);
        mirror(img);
      
    }
    else if(choice==13){
        frame(img,10,255,105,180);
    }
    else if(choice==14){
        border(img,255,0,0);
    }
    else if(choice==15){
    int x;
    cout<<"Enter x:"<<endl;
    cin>>x;

    int y;
    cout<<"Enter y:"<<endl;
    cin>>y;
    int newWidth;
    cout<<"Enter width you want to crop:"<<endl;
    cin>>newWidth;
    int newHeight;
    cout<<"Enter height you want to crop:"<<endl;
    cin>>newHeight;
          crop(img,x,y,newWidth, newHeight);
    }
    else if(choice==16){
        int newWidth;
        cout<<"Enter new width:"<<endl;
        cin>>newWidth;
        int newHeight;
        cout<<"Enter new height:"<<endl;
        cin>>newHeight;
         scale(img,newWidth,newHeight);
    }
    else if(choice==17){
          int newWidth;
        cout<<"Enter new width:"<<endl;
        cin>>newWidth;
        int newHeight;
        cout<<"Enter new height:"<<endl;
        cin>>newHeight;
         stretch(img,newWidth,newHeight);
    
    }
    while (display(img, 60)) {
        // is_key_pressed: true only ONCE per key press
        if (is_key_pressed('Q')) {
            close_display();   // display() returns false next time, so the loop ends
        }

        // is_mouse_left_pressed: true only in the one frame the button goes down
        if (is_mouse_left_pressed()) {
            Position pos = get_mouse_pos();
            cout << "Clicked at " << pos.x << ", " << pos.y
                << " after " << get_time() << " seconds\n";
        }

        // is_mouse_left_down: true in EVERY frame while the button is held
        if (is_mouse_left_down()) {
            Position pos = get_mouse_pos();

            // 5x5 patch (25 pixels around cursor), clamped to image bounds
            int dy = -2;
            while (dy <= 2) {
                int dx = -2;
                while (dx <= 2) {
                    int px = pos.x + dx;
                    int py = pos.y + dy;
                    if (px >= 0 && px < img.W && py >= 0 && py < img.H) {
                        img.pic[py][px][0] = 255;
                        img.pic[py][px][1] = 255;
                        img.pic[py][px][2] = 0;
                    }
                    dx++;
                }
                dy++;
            }
        }
    }
   
    return 0;
}


/*
Build and run on Windows (in the w64devkit terminal that comes with the raylib installer):
g++ paint.cpp helper.cpp -o paint_app.exe -IC:/raylib/raylib/src -LC:/raylib/raylib/src -lraylib -lopengl32 -lgdi32 -lwinmm
./paint_app.exe

Build and run on macOS:
g++ -std=c++17 paint.cpp helper.cpp -o paint_app -I$(brew --prefix)/include -L$(brew --prefix)/lib -lraylib
./paint_app

Build and run on Linux:
g++ -std=c++17 -O2 paint.cpp helper.cpp -o paint_app -lraylib -lGL -lm -lpthread -ldl -lrt -lX11
./paint_app
*/