#include <stdio.h>
#include "Boxes.h"
#include "Truck.h" 
#include "sorting.h"
int main(){


FILE* truckF = fopen("data/Truck.csv", "r");         //Aufruf für Truck.csv

 if (truckF == NULL){                                //falls das dokument nicht geöffnet werden kann
    printf ("file für truck konnte nicht geöffnet werden"); 
  return 1;
 }
char header[256]; 
fgets(header, sizeof(header),truckF);
 Truck truck1 = {0};                                //nur ein truck
fscanf(truckF, "%d", &truck1.MaxSpace);       // erste Zahl: ohne Komma
fscanf(truckF, " ,%d", &truck1.MaxWeight);    // ab hier: mit Komma
fscanf(truckF, " ,%d", &truck1.width);
fscanf(truckF, " ,%d", &truck1.length); 

printf("%d, %d, %d, %d\n", truck1.MaxSpace, truck1.MaxWeight, truck1.width, truck1.length);          //zum checken ob es funktioniert


fclose(truckF); 
FILE *boxF = fopen("data/boxes.csv", "r");  //file für Pakete 

if (boxF == NULL){
  printf("file für Paket konnte nicht geöffnet werden"); 
  return 1; 
}
Paket boxes [256] = {0}; 
int packageCount = 0; 
int resultP = 4; 
fgets(header, sizeof(header), boxF);
while (packageCount < 256 && resultP == 4){
resultP = fscanf (boxF, "%d, %d, %d, %d", &boxes[packageCount].ID, &boxes[packageCount].length, &boxes[packageCount].width, &boxes[packageCount].weight);
  if (resultP == 4){
        boxes[packageCount].y = -1;
        boxes[packageCount].x =  -1; 
    packageCount = packageCount + 1; 
  }
}
if (resultP != 4 && resultP != EOF){
  printf("file is not complete\n"); 
  fclose (boxF); 
  return 1; 
}
fclose(boxF); 

sortBoxes(boxes, packageCount); 

for (int i = 0; i < packageCount; i++){
  printf("%d, %d, %d, %d\n", boxes[i].ID, boxes[i].length, boxes[i].width, boxes[i].weight); 
}


 
 return 0; 

}