#pragma once 
#define TRUCK_H
#include "Boxes.h"

typedef struct{
int space; 
int MaxSpace;
int width;
int length; 
int weight; 
int MaxWeight; 
Paket paket[256]; 
int count; 
}Truck; 