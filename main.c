#include<stdio.h>
#include<string.h>
#include <stdlib.h>
//https://docs.google.com/document/d/1ntmxDnPUYX0IKLy3zRWSWIDEdwzc4RF1YNAP1lXwENs/edit?tab=t.9geodmfi4kul#heading=h.616h1r96l2vx
//PROBLEM 1
/*typedef struct {
    unsigned short roll_num : 4;
    unsigned short age : 8;
    unsigned short marks : 3;
    char name[50];
    char address[50];
} student;
void print (student x){
    printf("Roll: %d\nAge: %d\nMarks: %d\nName: %s\nAddress: %s",
    x.roll_num, x.age, x.marks, x.name, x.address);
}

int main(){
    
    student students[5]={
        {1, 20, 4, "Mostafa", "Zagazig"},
        {2, 21, 6, "Ali", "Kafr_Saqr"},
        {3, 20, 5, "Eslam", "Bilbeis"},
        {4, 21, 7, "Abdo", "Faqus"},
        {5, 22, 5, "ad", "Asd"},
    };

    for(int i = 0; i < 5; i++){
        printf("Student[%d]\n", i + 1);
        print(students[i]);
        printf("\n_________________________\n");
    }
    printf("Size of Struct: %zu bytes\n", sizeof(student));
    printf("Size of Struct: %zu bits\n", 8*sizeof(student));
    
    return 0;
}*/


//PROBLEM 2
/*typedef unsigned char u8_t;
typedef signed char s8_t;
typedef unsigned short u16_t;
typedef signed short s16_t;
typedef unsigned int u32_t; 
typedef signed int s32_t;
typedef unsigned long long u64_t; 
typedef signed long long s64_t;
int main(){

    printf("Size of char : %zu Bytes\n", sizeof(u8_t));
    printf("Size of short : %zu Bytes\n", sizeof(u16_t));
    printf("Size of int : %zu Bytes\n", sizeof(u32_t));
    printf("Size of long long : %zu Bytes\n", sizeof(u64_t));
    
    return 0;
}*/


//PROBLEM 3 
/*typedef float f32;

typedef struct {
    f32 real;
    f32 imag;
} Complex;

Complex add(Complex n1, Complex n2){
    Complex sum;
    sum.real = n1.real + n2.real ;
    sum.imag = n1.imag + n2.imag ;
    return sum;
}

int main(){
    Complex num1;
    Complex num2;
    Complex result;

    printf("Enter the First Number Real & Imagen = ");
    scanf("%f %f", &num1.real, &num1.imag);
    
    printf("Enter the Second Number Real & Imagen = ");
    scanf("%f %f", &num2.real, &num2.imag);

    return add(num1, num2);

    printf("The Reslut = %.2f + %.2fi", result.real, result.imag);
    
    return 0;
}*/


//PROBLEM 4
/*typedef enum {SAT = 1, SUN, MON, TUE, WED, THU, FRI} Days;
void Check(Days day){
    if(day == SAT || day == FRI) 
        printf("Weekend\n");
    else
        printf("Weekday");
}
int main(){
    Days today;
    int x;
    printf("Enter Number Of Day: ");
    scanf("%d", &x);

    today = (Days)x;

    Check(today);

    return 0; 
}*/


//PROBLEM 5
/*typedef enum {
    ADD = '+',
    SUB = '-',
    MUL = '*',
    DIV = '/',
    AND = '&',
    OR  = '|',
    NOT = '!'
} Op;
int main(){

    int num1, num2, result ;
    char op;
    printf("Enter Numbers & Operation: ");
    scanf("%d %c %d", &num1, &op, &num2);


    switch (op) {
        case ADD: result = num1 + num2; break;
        case SUB: result = num1 - num2; break;
        case MUL: result = num1 * num2; break;
        case DIV: 
            if (num2 != 0) result = num1 / num2;
            else { printf("WHATTT?!\n"); return 1; }
            break;
        case AND: result = num1 & num2; break;
        case OR:  result = num1 | num2; break;
        case NOT: result = !num1; break;
        default:  printf("Unknown Operation!\n"); return 1;
    }

    printf("Result: %d\n", result);
    printf("Size of Enum Variable: %zu bytes\n", sizeof(Op));

    return 0;
}*/


//PROBLEM 6
/*typedef union {
    int a;
    float b;
    char c;
} MyUnion;

int main() {
    MyUnion u;

    u.a = 10;
    printf("a = %d, b = %f, c = %c\n", u.a, u.b, u.c);

    u.b = 10.23;
    printf("a = %d, b = %f, c = %c\n", u.a, u.b, u.c);
    
    u.c = 'M';
    printf("a = %d, b = %f, c = %c\n", u.a, u.b, u.c);

    printf("Size of Union: %zu bytes\n", sizeof(MyUnion));

    return 0;
}*/


//PROBLEM 7
/*
typedef union {
    int temperature;
    float pressure;
    char status;
} SensorValue;

typedef struct {
    int sensorID;
    char sensorType[20];
    SensorValue data;
} SensorData;

void printSensorData(SensorData s) {
    printf("ID: %d | Type: %s | ", s.sensorID, s.sensorType);
    
    if (strcmp(s.sensorType, "Temperature") == 0) {
        printf("Value: %d C\n", s.data.temperature);
    } 
    else if (strcmp(s.sensorType, "Pressure") == 0) {
        printf("Value: %.2f bar\n", s.data.pressure);
    } 
    else {
        printf("Status: %c\n", s.data.status);
    }
}

int main() {
    SensorData s1, s2, s3;

    s1.sensorID = 101;
    strcpy(s1.sensorType, "Temperature");
    s1.data.temperature = 25;

    s2.sensorID = 102;
    strcpy(s2.sensorType, "Pressure");
    s2.data.pressure = 5.5;

    s3.sensorID = 103;
    strcpy(s3.sensorType, "Status");
    s3.data.status = 'A';

    printSensorData(s1);
    printSensorData(s2);
    printSensorData(s3);

    return 0;
}*/