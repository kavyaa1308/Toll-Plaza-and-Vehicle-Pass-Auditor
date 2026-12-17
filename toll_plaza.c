#include <stdio.h>
#include <math.h>

int main(){
    //user input of toll booth operator's name and number of vehicles in the shift
    char name[25];
    int vehicles;
    printf("\nenter toll booth operator's name: ");
    fgets(name, 25, stdin);
    printf("\nenter the number of vehicles in the batch: ");
    scanf("%d", &vehicles);
    while(vehicles<=0){
        printf("\ninvalid number of vehicles entered! ");
        printf("\nenter the number of vehicles in the batch: ");
        scanf("%d", &vehicles);}
    //Per-vehicle Processing
    double total=0.0;
    int i;
    char reg_number[25];
    int vehicle_category;
    double load_weight;
    int pass_status;
    int flagged;
    flagged=0;
    
    for(int i=1;i<=vehicles;i++){
        double charge=0.0;
        printf("\nenter vehicle registration number: ");
        scanf("%s", &reg_number);
        printf("\nenter vehicle category (1-two wheeler;2-car;3-commercial/heavy vehicle)");
        scanf("%d", &vehicle_category);
        while (vehicle_category!=1 &&vehicle_category!=2 &&vehicle_category!=3){
            printf("\nplease select appropriate number from 1/2/3 only!");
            printf("\nenter vehicle category (1-two wheeler;2-car;3-commercial/heavy vehicle)");
        scanf("%d", &vehicle_category);}
        printf("\nenter the load weight: ");
        scanf("%lf", &load_weight);
        //ensuring valid inputs.
        while(load_weight<=0){
        printf("\ninvalid weight entered! ");
        printf("\nenter the load weight: ");
        scanf("%lf", &load_weight);}
        
        load_weight=round(load_weight);
        if (load_weight>=500 && load_weight<1200){
        printf("\noverhead charges applicable for extra weight!");}
        else if(load_weight>=1200){
            printf("\n weight limit exceeded! vehicles weighing more than 1200 kg cannot pass!");
            load_weight=0;
            flagged+=1; continue;}
        printf("\nenter fastag/pass status(1-active pass,2-low balance,3-cash lane)");
        scanf("%d",&pass_status);
        //ensuring valid inputs.
         while (pass_status!=1 &&pass_status!=2 &&pass_status!=3){
            printf("\nplease select appropriate number from 1/2/3 only!");
            printf("\nenter fastag/pass status(1-active pass,2-low balance,3-cash lane)");
        scanf("%d",&pass_status);
            }
        //calculation of the toll fee according to the vehicle category.
        switch(vehicle_category){
            
            case 1:
            charge+=120*load_weight;
            case 2:
            charge+=240*load_weight;
            case 3:
            charge+=480*load_weight;}
        //calculation of surcharge for excess weight.
        if (load_weight>=500 && load_weight<1200){
            double extra_weight;
            extra_weight=load_weight-500;
            printf("\nsurcharge of 50.0 per kg is applicable!");
            charge+=extra_weight*50.0;}
        // rebate amount for fastag users.
        if (pass_status==1){
            printf("\ncongrats! you will get discount for active-pass.");
            charge-=50.0;}
        if (charge<0){
            printf("vehicle cannot pass the toll.");
            charge=0;
        }
        printf("\npayable toll fee is: %.2lf", charge);
        total+=charge;}
        printf("\n--------------------------------------------");
        printf("\nTOLL PLAZA SHIFT AUDIT REPORT");
        printf("\n--------------------------------------------");
        printf("\nOperator: %5s", name);
        printf("\nVehicles audited: %d", vehicles);
        printf("\nCleared: %d", vehicles-flagged);
        printf("\nFlagged: %d",flagged);
        printf("\n--------------------------------------------");
        printf("\nTotal Toll Collected: %.2lf", total);

        return 0;}

    
