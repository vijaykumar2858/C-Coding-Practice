// LECTURE - 10 STRUCTURE 

// PART -1 BASICS CONCEPT

// Declaration 
// TYPE-1:
/* struct pokemon {
       int hp;
       int speed;
       int attack;
       char grade; // G,S,A,B,C,D
} pikachu, charizard, mewtwo; */ // TYPE-1: Declaration (all)


// TYPE-2:
/* struct pokemon {
       int hp;
       int speed;
       int attack;
       char grade; // G,S,A,B,C,D
} ;
struct pokemon pikachu;
struct pokemon charizard; // TYPE-2: Declaration (individual)
struct pokemon mewtwo; */

//Declaration, Intialization, Accessing

/* #include<stdio.h>

int main() {
       struct pokemon { //User defined data type // only struct pokemon declared
              int hp;
              int speed; // hp, speed, attack, grade all are ATTRIBUTES
              int attack;
              char grade; // G,S,A,B,C,D
       } pikachu, charizard, mewtwo; // Intialisation
       // Type-1 : Intialisation of Structure
       // pikachu.hp = 50; // Intialisation
       // pikachu.speed = 100;
       // pikachu.attack = 50; // Intialisation
       // pikachu.grade = 'A';

       // Type-2 : Intialisation of Structure
       // pokemon pikachu = { 50,100,50,'A' };

       charizard.hp = 80;
       charizard.speed = 80;
       charizard.attack = 130;
       charizard.grade = 'S';

       mewtwo.hp = 120;
       mewtwo.speed = 150;
       mewtwo.attack = 170;
       mewtwo.grade = 'G';

       printf("Enter pikachu speed: ");
       scanf("%d", &pikachu.speed); //Accessing
       printf("%d\n", pikachu.speed);
       printf("%d\n", charizard.hp); //Accessing
       printf("%d", mewtwo.attack);

       return 0;
} */


// How are structure elements stored?↓
// elements are stored in a continuous memory location


// We can declare array also in structure 
// 1. How to declare 
/* #include<stdio.h>

int main() {
       struct book { //User defined data type // only struct declared
              char name[50]; // array declaration
              int npages;
              float price;
       }a, b, c;
       return 0;
} */

// 2. How to take input in that array
/* #include<stdio.h>

int main() {
       struct book { //User defined data type // only struct declared
              char name[5]; // array declaration
              int npages;
              float price;
       }a, b, c;
       // if array only declared like char name[5];
       a.name[0] = 'S';
       a.name[1] = 'e';
       a.name[2] = 'v';
       a.name[3] = 'e';
       a.name[4] = 'n';
       printf("%s\n", a.name); // Output: Seven

       // if array is intialized with declaration like
       char ch[13] = "Secret Seven";
       printf("%s\n", ch); // Output: Secret Seven

       // if array intialization and declaration is different
       char ch2[13];
       ch2 = "Secret Seven";
       printf("%s", ch2); // Output: Error

       return 0;
}
 */
 // CONCLUSION: FROM ABOVE CODE 
 //PROBLEM: if array intialization and declaration is different as we do in structure that first declare array in structure body so we have to fill elements individually in string with or witout help of loops  

 //SOLUTION : USING strcpy() fn using #include<string.h> header file. see how to use strcpy() in next book question code 
 // Example strcpy(a.name,"Secret Seven");

 // Ques:1  What should be preferred to store 10 floats in a memory? Array or structure?
 // Ans: Array, Same data type

 // Ques:2 State true or false : 
 // An array should be used to store dissimilar elements, and a structure to store similar elements.
 // Ans: False. Array - store similar elements & structure - store dissimilar elements.

 // Ques:3 Create a structure type ‘book’ with name, price and number of pages as its attributes

/* #include<stdio.h>
#include<string.h>
int main() {
       struct book
       {
              float price;
              int nPages;
              char name[50];
       }a, b;

       a.nPages = 100;
       a.price = 350.04;
       strcpy(a.name, "Secret Seven");

       b.nPages = 300;
       b.price = 400.07;
       strcpy(b.name, "Famous Five");

       printf("%d\n", a.nPages);
       printf("%f\n", a.price);
       printf("%s", a.name);
       return 0;
} */

// Ques : 4 Create a structure type ‘Person’ with name, salary and age as its attributes. Declare and initialize 2 variables for this. Print the name of first person and age of the other.

/* #include<stdio.h>
#include<string.h>
int main() {
       struct Person
       {
              char name[50];
              float salary;
              int age;
       }a, b;

       a.age = 21;
       a.salary = 21000;
       strcpy(a.name, "Vijay");

       b.age = 23;
       b.salary = 23000;
       strcpy(b.name, "Jasbir");

       printf("%s\n", a.name);
       printf("%d", b.age);

       return 0;
} */

//Topic: typedef: it is used for renaming of any data type acc. to our requirment
// Syntax : typedf  oldname  newname; // computer treat newname as oldname

/* #include<stdio.h>
typedef float realnumber;
typedef int Integer;
int main() {
       Integer x = 5;
       realnumber y = 3.147;

       printf("%d\n", x);
       printf("%f", y);
       return 0;
} */


// How to use typedef in structures: 
/* #include<stdio.h>
#include<string.h>
int main() {
       typedef struct book // oldname as struct book
       {
              float price;
              int nPages;
              char name[50];
       } Book;            // newname as Book

       Book a;
       Book b;
       Book c; // struct book= Book
       struct book d; // you can use both newname & oldname at same time
       struct book e;

       a.nPages = 100;
       a.price = 350.04;
       strcpy(a.name, "Secret Seven");

       d.nPages = 300;
       d.price = 400.07;
       strcpy(d.name, "Famous Five");

       printf("%d\n", a.nPages);
       printf("%f\n", a.price);
       printf("%s", d.name);
       return 0;
} */


// the multiple pointer declaration problem:
// Problem: We can declare & intialise multiple integer in one line but not Pointers
// Solution : Using typedef


// Prolem Example code
/* #include<stdio.h>
int main() {
       // int x,y; // Comp. read it as int x and int y
       int x = 5, y = 7; // Comp. read it as int x=5 and int y=7
       // int* a, b; // Comp. read it as int* a and int b
       int* a = &x, b = &y; // Comp. read it as int* a = &x and int b = &y
       printf("%p\n", a); // it print answer but also show error
       printf("%p\n", b);

       return 0;
} */


// Solution Example code
/* #include<stdio.h>
typedef int* int_pointer;
int main() {
       int x = 5, y = 7; // Comp. read it as int x=5 and int y=7
       int_pointer a = &x, b = &y; // Comp. read it as int* a = &x and int* b = &y
       printf("%p\n", a);
       printf("%p\n", b);

       return 0;
} */


// Array of Structures:
// int arr[]----> array of integers 
// char arr[]----> array of chracters/strings 
// float arr[]----> array of floats

// if we have to write 50 pokemons names instead of writing 50 diff. lines we make a array of pokemon data type 
// pokemon arr[]----> array of pokemons

// Problem :
/* typedef struct pokemon {
       int hp;
       int speed;
       int attack;
} pokemon;

pokemon charizard;
pokemon pikachu;
pokemon a;
pokemon b;
pokemon c;
pokemon d;
.
.
.
.
pokemon mewtwo; */ // we have to write 50 diff. lines

//Solution:

// How to use array of structures
/* #include<stdio.h>
#include<string.h>
int main() {
       typedef struct pokemon
       {
              char name[15];
              int hp;
              int speed;
              int attack;
              char tier;

       } pokemon;

       // Declaration : struct pokemon arr[s] OR
       pokemon arr[3]; // array of pokemon // arr[0],arr[1]............arr[2]

       // Aceesing : Using dot operator
       arr[0].attack = 50;
       arr[0].hp = 100;
       arr[0].speed = 30;
       arr[0].tier = 'A';
       strcpy(arr[0].name, "Charizard");

       arr[1].attack = 150;
       arr[1].hp = 100;
       arr[1].speed = 130;
       arr[1].tier = 'S';
       strcpy(arr[1].name, "Pikachu");

       arr[2].attack = 50;
       arr[2].hp = 30;
       arr[2].speed = 80;
       arr[2].tier = 'G';
       strcpy(arr[2].name, "Mewtwo");


       for (int i = 0;i < 3;i++) {
              printf("%s\n", arr[i].name);
              printf("Attack : %d\n", arr[i].attack);
              printf("Hp : %d\n", arr[i].hp);
              printf("Speed : %d\n", arr[i].speed);
              printf("Tier : %c\n", arr[i].tier);
       }
       return 0;
} */


/* Ques: 5 A record contains name of cricketer, his age, number of test matches that he has played and the average runs that he has scored in each test match.Create an array of structure to hold records of 20 such cricketer and then write a program to read these records. */

/* #include<stdio.h>
#include<string.h>
int main() {
       typedef struct cricketer {
              char firstname[10];
              char lastname[10];
              int age;
              int nMatches;
              int avgRuns;
       } cric;

       cric arr[3];
       for (int i = 0;i < 3;i++) {
              scanf("%s", &arr[i].firstname);
              scanf("%s", &arr[i].lastname);
              scanf("%d", &arr[i].age);
              scanf("%d", &arr[i].nMatches);
              scanf("%d", &arr[i].avgRuns);
       }
       for (int i = 0;i < 3;i++) {
              printf("Name : %s ", arr[i].firstname);
              printf("%s\n", arr[i].lastname);
              printf("Age : %d\n", arr[i].age);
              printf("No. of matches played : %d\n", arr[i].nMatches);
              printf("Average runs : %d\n\n", arr[i].avgRuns);

       }
} */


/* Ques : 6 State true or false
In an array of structures, not only are all structures stored in contiguous memory locations, but the elements of individual structures are also stored in contiguous locations. */

// TRUE


// Features of structures : 1. Assigning the value of one structure variable to another of the same type

/* #include<stdio.h>
#include<string.h>
int main() {
       typedef struct pokemon {
              int hp;
              int speed;
              int attack;
              char tier;
              char name[15];
       } pokemon;

       pokemon a, b, c;
       a.attack = 100;
       a.hp = 30;
       a.speed = 80;
       a.tier = 'A';
       strcpy(a.name, "charizard");

       // Type - 1: b.attribute = a.attribute;
       // b.hp = a.hp;
       // b.attack = a.attack;
       // b.speed = a.speed;
       // b.tier = a.tier;
       // strcpy(b.name, a.name);
       // printf("%s\n", b.name);

       // Type - 2: b = a; c = a;
       b = a; // Deep copy
       printf("%d\n", b.attack);
       b.attack = 150;
       printf("%d\n", b.attack);
       printf("%d\n", a.attack);


       return 0;
} */


/* Ques: 7 Create a structure ‘date’ that contains three members namely date, month and year.Create 2 structure variables with different dates and now compare the two.If the dates are equal then display message as "Equal"
otherwise "Unequal". */

/* #include<stdio.h>
#include<string.h>
#include<stdbool.h>

int main() {
       typedef struct date {
              int day;
              int month;
              int year;
       } date;

       date a, b;
       // a---> 5/12/1990
       // b---> 16/7/2003
       a.day = 5;
       a.month = 12;
       a.year = 1990;
       b.day = 16;
       b.month = 7;
       b.year = 2003;

       bool flag = true;
       if (a.day != b.day) flag = false;
       if (a.month != b.month) flag = false;
       if (a.year != b.year) flag = false;

       if (flag == true) printf("Equal");
       else printf("Unequal");

       return 0;
} */

// Note : this is follow up question of previous quesrtion 
// Ques : 8 Now create another structure variable by assigning the first date to it. Compare the first and third dates.

/* #include<stdio.h>
#include<string.h>
#include<stdbool.h>

int main() {
       typedef struct date {
              int day;
              int month;
              int year;
       } date;

       date a, b;
       // a---> 5/12/1990
       // b---> 16/7/2003
       a.day = 5;
       a.month = 12;
       a.year = 1990;
       b.day = 16;
       b.month = 7;
       b.year = 2003;

       bool flag = true;
       // if (a.day != b.day) flag = false;
       // if (a.month != b.month) flag = false;
       // if (a.year != b.year) flag = false;

       // if (flag == true) printf("Equal");
       // else printf("Unequal");

       date c;
       c = a;

       if (a.day != c.day) flag = false;
       if (a.month != c.month) flag = false;
       if (a.year != c.year) flag = false;

       if (flag == true) printf("Equal");
       else printf("Unequal");

       return 0;
} */

// Features of structures : 2. Nesting one structure within another structure

/* #include<stdio.h>
#include<string.h>
#include<stdbool.h>

int main() {
       typedef struct pokemon {
              int hp;
              int speed;
              int attack;
              char tier;
              char name[15];
       } pokemon;

       typedef struct legendarypokemon {
              pokemon normal;
              char ability[100];
       } legendarypokemon;

       typedef struct godpokemon {
              legendarypokemon legend;
              int specialattact;
       } godpokemon;

       godpokemon arceus;
       arceus.specialattact = 200;
       strcpy(arceus.legend.ability, "Turn anyone into stone");
       arceus.legend.normal.attack = 500;

       legendarypokemon mewtwo;
       strcpy(mewtwo.ability, "Pressure");
       mewtwo.normal.hp = 80;
       mewtwo.normal.speed = 100;
       mewtwo.normal.attack = 90;
       mewtwo.normal.tier = 'S';
       strcpy(mewtwo.normal.name, "Mewtwo");

       return 0;
} */


/* Ques: 9 : maruti.engine.bolts = 25;
Which of the following is True ?
1. structure bolts is nested within structure engine--->True
2. structure engine is nested within structure maruti--->True
3. structure maruti is nested within structure engine--->False
4. structure maruti is nested within structure bolts--->False */


// Features of structures : #VERY IMPORTANT
// 3. A structure variable can be passed to a function 
// Structure are passed by value:-

/* #include<stdio.h>

typedef struct pokemon {
       int hp;
       int speed;
       int attack;
} pokemon;

void change(pokemon p) {
       p.hp = 70;
       p.attack = 80;
       p.speed = 150;
       return;
}

int main() {
       pokemon pikachu;
       pikachu.hp = 50;
       pikachu.attack = 60;
       pikachu.speed = 100;
       change(pikachu);
       printf("%d\n", pikachu.hp);
       printf("%d\n", pikachu.attack);
       printf("%d\n", pikachu.speed);
       return 0;
} */

// CONCLUSION: through change fun we try to change the value of attributes of pikachu but the values doesnot change because STRUCTURE are passed by value.


/* Ques: 10 Create a structure to specify data on students with these attributes : Roll number, Name, Department, Course, Year of joining.Create 2 structure variables.Now, create a function to check if two students have the same Department.Pass the two structure variable as input to this function. */

/* #include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct student {
       int rollNumber;
       int yearOfjoining;
       char name[20];
       char course[20];
       char department[20];
} student;

int check(student a, student b) {
       if (strcmp(a.department, b.department) == 0) return 0;
       else return 1;
}

int main() {
       student a, b;
       strcpy(a.department, "civil");
       strcpy(b.department, "machanical");
       int x = check(a, b);
       if (x == 0) printf("Two students have the same department");
       else printf("Two students dont have the same department");

       return 0;
} */

// Features of structures : #VERY IMPORTANT
// 4. Structure pointers

/* #include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct pokemon {
       int hp;
       int attack;
       int speed;
       char tier;
       char name[15];
} pokemon;

int main() {
       pokemon pikachu;
       // int* x --> address of integer value
       // char* x --> address of integer value
       // float* x --> address of integer value
       // Similarly
       pokemon* x = &pikachu;
       printf("%p\n", &pikachu.hp);
       printf("%p\n", &pikachu);

       // Note: Both addresses are same means address of first element of structure is the address of structure.

       return 0;
} */



// Ques 11: Create a structure ‘person’ having attributes as age and weight.Access its structure variables using pointers.
// PART-1 : How to use pointer in structure
/* #include<stdio.h>
#include<string.h>
typedef struct person
{
       int age;
       float weight;
} person;

int main() {
       int q;
       int* p = &q;
       *p = 7; // x = 7;
       // similarly;
       person p1;
       person* x = &p1;
       p1.age = 18;
       printf("%d\n", p1.age);

       // way of accessing /initialization /modifying of structure using pointer
       (*x).age = 21; // Instead of p1.age = 21;
       (*x).weight = 47.2; // Instead of p1.weight = 47.2;
       printf("%d\n", p1.age);
       printf("%f\n", p1.weight);
       return 0;
} */

// PART-2 : How to use pointer in structure using function
/* #include<stdio.h>
#include<string.h>
#include<stdbool.h>
typedef struct pokemon
{
       int hp;
       int attack;
       int speed;
       char tier;
       char name[15];
} pokemon;
// Type -1 : accessing /initialization /modifying of structure using pointer with function
// void change(pokemon* p) {
//        (*p).hp = 70;
//        (*p).attack = 80;
//        (*p).speed = 110;
//        (*p).tier = 'S';
//        strcpy((*p).name, "Riachu");
// }
// Type -2 : accessing /initialization /modifying of structure using pointer with function
void change(pokemon* p) {
       p->hp = 70; // (*x).attribute = x->attribute
       p->attack = 80;
       p->speed = 110;
       p->tier = 'S';
       strcpy(p->name, "Riachu");
}
int main() {
       pokemon pikachu = { 60,70,100,'A',"Pikachu" }; // Declaration with Intialisation in order same as attributes of structure
       // OR
       // pikachu.hp = 60; // Intialisation
       // pikachu.attack = 70; // Intialisation
       // pikachu.speed = 100;
       // pikachu.tier = 'A';
       // strcpy(pikachu.name, "Pikachu");

       // OR
       // pokemon pikachu = { 60,70,100 };
       // pikachu.tier = 'A';
       // strcpy(pikachu.name, "Pikachu");

       printf("%d\n", pikachu.hp);
       printf("%d\n", pikachu.attack);
       printf("%d\n", pikachu.speed);
       printf("%c\n", pikachu.tier);
       printf("%s\n", pikachu.name);

       change(&pikachu);// Give address of pikachu kyoki in above funtion we are declaring pointer which store address

       printf("%d\n", pikachu.hp);
       printf("%d\n", pikachu.attack);
       printf("%d\n", pikachu.speed);
       printf("%c\n", pikachu.tier);
       printf("%s\n", pikachu.name);

       return 0;
}  */

// Ques 12: Predict the output :

/* # include <stdio.h>
struct book {
       char name[25];
       char author[25];
       int callno;
};
void display(struct book*);
int main() {
       struct book b1 = { "Let us C", "YPK", 101 };
       display(&b1);
       return 0;
}
void display(struct book* b) {
       printf("%s %s %d\n", b->name, b->author, b->callno);
} */

// Ans : Let us C YPK 101 where line 731 is A function prototype. see in function chapter notes.

// Ques 13: Tick the correct options:

/* struct time {
       int hours;
       int minutes;
       int seconds;
} t;
struct time* pt;
pt = &t; */

/* With reference to the above declarations which of the following refers to t seconds correctly :
1. pt.seconds
2. (*pt).seconds
3. time.seconds
4. pt->seconds */

// Ans: option 2 & 4 are correct 
// total 3 ways to acess : 
/* t.seconds
(*pt).seconds
pt->seconds */

// UNION : 
// 1. Only one member can be used at a time.
// 2. union take space in memory same as the attribute which has taken largest memory in union.
// 3. if we print the values of all attributes it only print the last attribute that is intialized(where value given) by us. 
#include<stdio.h>
#include<string.h>
typedef union pokemon {
       int hp;
       int attack;
       int speed;
       char tier;
       char name[15];
} pokemon;
int main() {
       pokemon pikachu;
       pikachu.hp = 50; // Intialisation
       pikachu.attack = 50; // Intialisation
       pikachu.speed = 100;
       pikachu.tier = 'A';
       strcpy(pikachu.name, "Pikachu");

       printf("%d\n", pikachu.hp);
       printf("%d\n", pikachu.attack);
       printf("%d\n", pikachu.speed);
       printf("%c\n", pikachu.tier);
       printf("%s\n", pikachu.name);
       return 0;
}
