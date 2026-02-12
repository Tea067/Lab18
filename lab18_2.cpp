#include<iostream>
using namespace std;

struct Rect{
	double x,y,w,h;
};

double overlap(){
	double left   = max(r1->x, r2->x);
    double right  = min(r1->x + r1->w, r2->x + r2->w);
    double top    = min(r1->y, r2->y);
    double bottom = max(r1->y - r1->h, r2->y - r2->h);
    
    if((right - left) > 0 && (top - bottom) > 0){
        return (right - left) * (top - bottom);
    }
    else{
        return 0;
    }

}
