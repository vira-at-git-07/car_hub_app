#include <stdio.h>
#include <unistd.h>   // for sleep()
#include <string.h>

struct Car {
    char name[50];
    char engine[50];
    float mileage;
    float price;  // in Lakhs
};

struct Car selectedCar;
void loading(){
    char spinner[] = "|/-\\";
    printf("\nLoading Please Wait ");
    for(int i=0;i<10;i++){  // spin 10 times
        printf("%c", spinner[i % 4]);
        fflush(stdout);
        usleep(200000); // 0.2 sec delay
        printf("\b");   // erase last char
    }
    printf(" Done!\n\n");
}




int pay,dp,year,emi,bug,red,mil,dis,ser,per,con,grp,chg;
float pet,cost1,tot;


// Function to display welcome screen
void start(){
    printf("============================================\n");
    printf("           WELCOME TO THE CAR HUB            \n");
    printf("============================================\n\n");
    printf("Looking for a new car??\n");
    printf("Confused between too many options?\n");
    printf("No worries, you visited the right place!\n");
    printf("We will help you choose your perfect car.\n");
    printf("============================================\n\n");
}

// Function to collect user info
void info(){

    char name[50], adrs[50], pan[15], dl[20];
    int age,mno,adhr;
    //float budget;

    printf("Please fill in your details:\n");
    printf("----------------------------------\n");
    printf("Name     : ");
    scanf("%s", name);
    printf("Age      : ");
    scanf("%d", &age);
    printf("Phone no : ");
    scanf("%d", &mno);
    printf("Address  : ");//please use "_" for space.
    scanf("%s", adrs);
    printf("Aadhar no: ");
    scanf("%d",&adhr);
    printf("Please Fill PAN No For KYC And Verification...\n");
    scanf("%s", pan);
    printf("DL NO.  : ");
    scanf("%s", dl);

    printf("verifying Please Wait...");
    loading();
    printf("User Verified!!\n");



    loading();

    // Show user profile
    printf("\n==================================\n");
    printf("        HERE IS YOUR PROFILE          \n");
    printf("==================================\n");
    printf("Name     : %s\n", name);
    printf("Age      : %d\n", age);
    printf("Phone no : %d\n", mno);
    printf("Address  : %s\n", adrs);
    printf("Aadhar no: %d\n", adhr);
    printf("PAN NO.  : %s\n",pan);
}



int payment(){


    //mode of payment
    printf("How do do you prefer to buy the car\n");
    printf("Press 1 for cash method\n");
    printf("Press 2 for loan method\n");

    printf("Enter your choice-----");
    scanf("%d", &pay);

    switch(pay)
    {
        //cash method
    case 1:
    printf("As you metioned cash method answer thw following questions to continue\n");
    printf("What's your bugdet- \n");
    scanf("%d",&bug);
    break;

    //loan process
    case 2:
    printf("As you mentioned loan method please answer some further questions\n");
    printf("How much downpayment can you afford?\n");
    scanf("%d", &dp);
    printf("For how many years you want loan for?\n");
    scanf("%d", &year);
    printf("How much EMI can you afford per month\n");
    scanf("%d", &emi);

    loading();
    //Total budget
    bug = (emi * 12 * year) + dp;
    printf("So your total budget for the car is- %d\n", bug);
    break;

    }
    printf("As we know your budget now you are 1 step closer to buy your new car ^_^\n\n");


    return 0;
}

//dividing class

void classes(){

    int class;

    loading();
    //introducing class

    printf("There are many classes for you\n\n");

    //super cars

    printf("1.______Super Cars(Type 1)______\n\n");
    printf("Brands included are- Porche,Ferrari,Lamborghini and many more\n");
    printf("Minimum budget required- 2 cr\n\n");
    loading();

    //luxury

    printf("______Luxury Cars(Type 2)______\n\n");
    printf("Brands included are- BMW,Mercedes,Audi and many more\n");
    printf("Minimum budget required- 40 lk\n\n");
    loading();

    //premium economy

    printf("______Upper economy(Type 3)______\n\n");
    printf("Brands included are- TATA,kia,Toyota and many more\n");
    printf("Minimum budget required- 20 lk\n\n");
    loading();

    //upper economy

    printf("______Upper economy(Type 4)______\n\n");
    printf("Brands included are- TATA,kia,Mahindra and many more\n");
    printf("Minimum budget required- 10 lk\n\n");
    loading();

    //economy

    printf("______Economy(Type 5)______\n\n");
    printf("Brands included are- Suzuki,Hyundai and many more\n");
    printf("Minimum budget required- 5 lk\n\n");


    //redirecting
    printf("\nAllocating you a group Please wait--\n");
    loading();


    if(bug >= 4000000)
    {
        red = 1;
    }

    if(bug >= 4000000 && bug < 20000000)
    {
        red = 2;
    }

    if(bug >= 2000000 && bug < 4000000 )
    {
        red = 3;
    }

    if(bug >= 1000000 && bug < 2000000)
    {
        red = 4;
    }

    if(bug >= 500000 && bug < 1000000)
    {
        red = 5;
    }

    printf("So now according to your budget you have been redirected to Type %d\n\n", red);


    //user permition

    printf("Do you agree with the type of group you are alloted?\n");
    printf("Enter 1 for Yes\n");
    printf("Enter 2 for self allocation\n");
    scanf("%d", &con);

    if(con == 1)
    {
        printf("As you agree your allocation move to the next step\n\n");
        loading();
    }

    else if(con == 2)
    {
        printf("Please enter type num you are looking for- \n");
        scanf("%d", &per);
        loading();
        printf("Your allocation is been updated from %d to %d\n\n",red,per);
        red = per;
    }
    return 0;

    }

    //monthly cost
    int cost(){

    printf("\n\n\n***Know the monthly cost for your type %d car***\n\n\n", red);

    //petrol cost

    printf("How much do you run your car roughly in a month?\n");
    scanf("%d", &dis);

    if(red == 1)
    {
        printf("Your car's milage is about 2 km/l\n");
        mil = 2;
    }

    else if(red == 2)
    {
        printf("Your car's milage is about 12 km/l\n");
        mil = 12;
    }

    else if(red == 3)
    {
        printf("Your car's milage is about 14 km/l\n");
        mil = 14;
    }

    else if(red == 4)
    {
        printf("Your car's milage is about 18 km/l\n");
        mil = 18;
    }

    else if(red == 5)
    {
        printf("Your car's milage is about 30 km/l\n");
        mil = 30;
    }

    //total cost of petrol

    printf("Please enter the current price of petrol or diesel\n");
    printf("We personally don't support EV cars:)\n");
    printf("Enter the price- ");
    scanf("%f",&pet);
    loading();

    cost1 = (dis/mil)*pet;

    printf("All the milage's are approx,real life conditions may varry\n");
    loading();
    printf("So your total fuel cost is Rs.%.2f\n",cost1);
    loading();

    //cost of service

    if(red == 1)
    {
        ser = 340000;
    }

    else if(red == 2)
    {
        ser = 75000;
    }

    else if(red == 3)
    {
        ser = 15000;
    }

    else if(red == 4)
    {
        ser = 10000;
    }

    else if(red == 5)
    {
        ser = 5000;
    }

    printf("Annual service cost for your type %d car is Rs.%d\n", red,ser);
    printf("Which makes it a monthly cost of Rs.%d\n",ser/12);
    // total costing

    tot = cost1 + ser/12;

    printf("Monthly costing for your type %d car if Rs.%.2f\n",red,tot);

    return 0;
}

    int group(){
    printf("\n\nNow you know the monthly expenses for type %d car\n", red);
    printf("So do you want to change the group or continue with the same group\n");
    printf("To continue with same group press 1\n");
    printf("To change the group press 2\n");
    scanf("%d",& chg);


        while(chg == 2)
        {

            printf("So you want to change the group\n\n");
            printf("Please enter the num of new group-\n");
            scanf("%d",&grp);

            printf("Your group is been changed from %d to %d\n",per ,grp);
            per = grp;

            printf("To continue with same group press 1\n");
            printf("To change the group press 2\n");
            scanf("%d",&chg);
        }
        if(chg == 1)
        {
            printf("So you want to continue with same group\n");


        }

        return 0;

    }






void cato(){
    int ch1, choice1, choice2, finalChoice;

    // SUPER CARS (red == 1)
    struct Car supercars[] = {
        {"Lamborghini Huracan", "5.2L V10", 6.0, 320.0},
        {"Ferrari 488", "3.9L Twin Turbo V8", 7.0, 340.0},
        {"Porsche 911 Turbo", "3.8L Twin Turbo Flat-6", 8.0, 250.0},
        {"Aston Martin DB11", "5.2L V12", 7.5, 220.0}
    };
    int superCount = 4;

    // SEDANS (red == 2–5)
    struct Car sedans[] = {
        {"BMW 5 Series", "2.0L Turbo Petrol", 14.0, 65.0},      // red=2
        {"Mercedes C-Class", "2.0L Turbo Petrol", 15.0, 60.0},  // red=2
        {"Audi A6", "2.0L TFSI", 14.5, 62.0},                   // red=2
        {"Skoda Superb", "2.0L TSI", 15.0, 35.0},               // red=3
        {"Toyota Camry", "2.5L Hybrid", 19.0, 40.0},            // red=3
        {"Honda Accord", "2.0L Hybrid", 18.0, 42.0},            // red=3
        {"Honda City", "1.5L i-VTEC Petrol", 18.4, 12.0},       // red=4
        {"Hyundai Verna", "1.5L Turbo Petrol", 20.0, 15.0},     // red=4
        {"Skoda Slavia", "1.5L TSI Petrol", 19.5, 16.5},        // red=4
        {"Hyundai Aura", "1.2L Petrol", 21.0, 7.5},             // red=5
        {"Maruti Dzire", "1.2L Petrol", 23.0, 8.0},             // red=5
        {"Honda Amaze", "1.2L i-VTEC Petrol", 22.0, 9.0}        // red=5
    };
    int sedanCount = 12;

    // SUVS
    struct Car suvs[] = {
        {"Audi Q5", "2.0L TFSI Quattro", 13.0, 60.0},           // red=2
        {"Mercedes GLC", "2.0L Petrol", 14.0, 65.0},            // red=2
        {"BMW X3", "2.0L Diesel", 16.0, 70.0},                  // red=2
        {"Toyota Fortuner", "2.8L Diesel", 12.0, 38.0},         // red=3
        {"Kia Carnival", "2.2L Diesel", 14.0, 35.0},            // red=3
        {"Hyundai Tucson", "2.0L Petrol", 15.0, 32.0},          // red=3
        {"Hyundai Creta", "1.5L Petrol", 17.0, 15.0},           // red=4
        {"Kia Seltos", "1.5L Turbo Petrol", 17.5, 16.5},        // red=4
        {"Mahindra XUV700", "2.0L Turbo Petrol", 16.0, 18.0},   // red=4
        {"Tata Nexon", "1.2L Turbo Petrol", 21.0, 10.0},        // red=5
        {"Hyundai Venue", "1.2L Petrol", 20.5, 9.0},            // red=5
        {"Maruti Brezza", "1.5L Petrol", 20.0, 10.0}            // red=5
    };
    int suvCount = 12;

    // LUXURY (red == 2 only)
    struct Car luxury[] = {
        {"Audi A8", "3.0L TFSI", 10.5, 150.0},
        {"BMW 7 Series", "3.0L Turbo Petrol", 11.0, 140.0},
        {"Mercedes S-Class", "3.0L Diesel", 10.0, 160.0}
    };
    int luxCount = 3;

    // COUPE (red == 1 only)
    struct Car coupes[] = {
        {"BMW M4 Coupe", "3.0L Twin Turbo", 10.0, 150.0},
        {"Audi TT", "2.0L Turbo Petrol", 12.0, 60.0},
        {"Mercedes AMG GT", "4.0L V8 Biturbo", 8.0, 220.0}
    };
    int coupeCount = 3;

    printf("\n============================================\n");
    printf("   THE AVAILABLE CATEGORIES OF CARS ARE:   \n");
    printf("============================================\n");
    printf("1. SUPER CARS\n");
    printf("2. SEDANS\n");
    printf("3. SUVS\n");
    printf("4. LUXURY\n");
    printf("5. COUPE\n");
    printf("Please choose the category as per your choice: ");
    scanf("%d", &ch1);

    struct Car *list = NULL;
    int count = 0;

    // Match category with budget (red)
    if(ch1 == 1 && red == 1){ list = supercars; count = superCount; }
    else if(ch1 == 2){ list = sedans; count = sedanCount; }
    else if(ch1 == 3){ list = suvs; count = suvCount; }
    else if(ch1 == 4 && red == 2){ list = luxury; count = luxCount; }
    else if(ch1 == 5 && red == 1){ list = coupes; count = coupeCount; }
    else {
        printf("\nSorry, no cars available in this category for your budget.\n");
        return;
    }

    // Show available cars
    printf("\nAvailable Cars:\n");
    for(int i=0; i<count; i++){
        printf("%d. %s (%.1fL)\n", i+1, list[i].name, list[i].price);
    }

    // User selects 2 cars
    printf("\nChoose your first car (enter number): ");
    scanf("%d", &choice1);
    printf("Choose your second car (enter number): ");
    scanf("%d", &choice2);

    if(choice1 < 1 || choice1 > count || choice2 < 1 || choice2 > count || choice1 == choice2){
        printf("Invalid choices! Please restart.\n");
        return;
    }

    // Show shortlisted
    printf("\nYou have shortlisted:\n");
    printf("1. %s\n", list[choice1-1].name);
    printf("2. %s\n", list[choice2-1].name);

    // Finalize
    printf("\nNow choose your final car (1 or 2): ");
    scanf("%d", &finalChoice);

    if(finalChoice == 1) selectedCar = list[choice1-1];
    else selectedCar = list[choice2-1];;

    // Show final specs
    printf("\n============================================\n");
    printf("       FINALIZED CAR SPECIFICATIONS\n");
    printf("============================================\n");
    printf("Name     : %s\n", selectedCar.name);
    printf("Engine   : %s\n", selectedCar.engine);
    printf("Mileage  : %.1f km/l\n", selectedCar.mileage);
    printf("Price    : %.1f Lakhs\n", selectedCar.price);
    printf("============================================\n");
}


char carName[50];
char colour[10];
void colr(){
    printf("\n============================================\n");
    printf("     Please Select A Colour For Your Car      \n");
    printf("\n Type Color: 1. Red 2. Black 3. White 4. Blue\n");
    scanf("%s", colour);
    printf("============================================\n");

}


// dealership function
void dealership() {
    int location;

    printf("enter your car name please: ");
    scanf("%s", carName);

    printf("select your location: \n");
    printf("1. Haryana\n");
    printf("2. Meerut\n");
    printf("3. Muzzafarnagar\n");
    printf("4. Delhi\n");
    printf("5. Noida\n");

    scanf("%d", &location);

    switch(location) {
        case 1:
            printf("Best dealers in Haryana for your %s: XYZ Cars\n", carName);
            break;
        case 2:
            printf("Best dealers in Meerut for your %s: ABC Motors\n", carName);
            break;
        case 3:
            printf("Best dealers in Muzzafarnagar for your %s: PQR Autos\n", carName);
            break;
        case 4:
            printf("Best dealers in Delhi for your %s: Delhi Wheels\n", carName);
            break;
        case 5:
            printf("Best dealers in Noida for your %s: Kolkata Cars\n", carName);
            break;
        default:
            printf("Sorry, no dealers found in your location.\n");
    }
}

// billing
void billing() {
    float price = selectedCar.price * 100000;
    int ch2, insurance, ans = 1, acc;
    float tax, booking, total;
    printf("INSURANCE PRICE LIST ACCORDING TO YOUR CAR TYPE: \n");
    printf("1. SUPER CAR --> 50,000\n2. LUXURY CAR --> 35,000\n3. SUVs --> 25,000\n4. SEDAN --> 20,000\n5. HATCHBACKS --> 15,000\n6. COUPE --> 30,000\n");
    printf("Enter (no) Of Your Car Type : ");
    scanf("%d",&ch2);
    switch(ch2){
        case 1: insurance=50000; printf("Your Insurance Amt Is : 50000\n"); break;
        case 2: insurance=35000; printf("Your Insurance Amt Is : 35000\n"); break;
        case 3: insurance=25000; printf("Your Insurance Amt Is : 25000\n"); break;
        case 4: insurance=20000; printf("Your Insurance Amt Is : 20000\n"); break;
        case 5: insurance=15000; printf("Your Insurance Amt Is : 15000\n"); break;
        case 6: insurance=30000; printf("Your Insurance Amt Is : 30000\n"); break;
        default: insurance=20000; printf("Default Insurance Applied: 20000\n"); break;
    }



    do {
        printf("\nAvailable Accessories:\n");
        printf("1. Seat Covers (5000)\n");
        printf("2. Music System (10000)\n");
        printf("3. Alloy Wheels (15000)\n");
        printf("4. Digital Screen (20000)\n");
        printf("5. Back Camera (1000)\n");
        printf("Enter your choice (0 to skip): ");
        scanf("%d", &acc);

        switch(acc){
            case 1: price += 5000; break;
            case 2: price += 10000; break;
            case 3: price += 15000; break;
            case 4: price += 20000; break;
            case 5: price += 1000; break;
            case 0: break;
            default: printf("Invalid choice!\n");
        }

        printf("Do you want to add more? (yes=1, no=0): ");
        scanf("%d", &ans);

    } while(ans == 1);

    tax = 0.18 * price;
    booking = 0.05 * price;

    total = price + tax + booking + insurance;

    printf("\n=============== BILL ===============\n");
    printf("Car Selected: %s\n", carName);
    printf("Car Colour: %s\n", colour);
    printf("Base Price: %.2f\n", price);
    printf("Tax (18%%): %.2f\n", tax);
    printf("Insurance AMT    : Rs. %d\n", insurance);
    printf("Booking (5%%)    : Rs. %.2f\n", booking);
    printf("--------------------------------------------\n");
    printf("Total Amount: %.2f\n", total);
    printf("============================================\n");
    printf("Thank you for visiting THE CAR HUB!\n");
}































int main() {
    start();
    loading();
    info();
    payment();
    classes();
    cost();
    group();
    cato();
    colr();
    dealership();
    billing();
    return 0;
}
