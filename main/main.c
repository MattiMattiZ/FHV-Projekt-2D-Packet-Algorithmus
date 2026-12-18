#include <stdio.h>
#include "Boxes.h"
#include "Truck.h" 

int main(){


FILE* truckF = fopen("data/Truck.csv", "r");         //Aufruf für Truck.csv

 if (truckF == NULL){                                //falls das dokument nicht geöffnet werden kann
    printf ("file für truck konnte nicht geöffnet werden"); 
  return 1; 

 }

 Truck truck1 = {0};                                //nur ein truck
 fscanf(truckF, "%d", &truck1.MaxSpace);            //relevanten Daten aus Truck.csv
 fscanf(truckF, "%d", &truck1.MaxWeight);
 fscanf(truckF, "%d", &truck1.width); 
 fscanf(truckF, "%d", &truck1.length); 


 return 0; 
}
