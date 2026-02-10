#include<iostream>
using namespace std;

struct Rect{
	double x,y,w,h;
};

double overlap(Rect* R1, Rect* R2){
	double top, bottom, right, left;
	if (R1->y < R2->y) top = R1->y;
	else top = R2->y;
	if ((R1->y-R1->h) > (R2->y-R2->h)) bottom = R1->y - R1->h;
	else bottom = R2->y - R2->h;
	if (R1->x > R2->x) left = R1->x;
	else left = R2->x;
	if ((R1->x+R1->w) < (R2->x+R2->w)) right = R1->x+R1->w;
	else right = R2->x+R2->w;
	if (top - bottom <= 0 || right - left <= 0) return 0;
	return (top - bottom)*(right - left);

}
