#include <iostream>
#include <stdio.h>
#include <string>
#include <stdlib.h>
#include <iomanip>
using namespace std;

// assignment1  inline fns
/*
//q1
 inline int square (int n ){
    return n*n ;
 }
  inline int cube (int n ){
    return n*n*n ;
 }
 int main(){
    int i ;
    for (i=1; i<=5; i++){
        cout << i<<"\t"<< square(i)<<"\t" <<  cube (i) <<"\n";

    }
 }
  //q2
  inline int maxOf (int a , int b  ) {
   return (a>b)? a:b;}
  inline int minOf (int a , int b ) {
  return (a<b)? a:b  ;
  }
  int main (){
    int a , b , c;
    cout <<"enter a , b ,c";
    cin >>a>>b>>c ;
    cout<< "max =" <<  maxOf(c , maxOf (a,b));

      cout<< "min =" <<  minOf(c , minOf (a,b));
  }


  //q3
  inline bool isleap (int year ) { if ( year % 4 ==0 && year %100!=0 || year%400 ==0)
    return true ;
else return false ;

  }

  inline bool iseven (int n){
    if (n%2==0)
  return true  ;
  else return false ;
  }

  int main (){
    int y ;
    cout << "enter year"<<endl;
    cin>> y ;
    if (isleap(y) == true ) cout << y << "  is a leap year" << endl;
    else cout <<"not a leap year "<< endl ;
    int n;
    cout<< "enter number n "<<endl ;
    cin >> n ;
 if ( iseven (n)== true)
 cout << n << "  is an even number" << endl;
 else cout <<"not an even number "<<endl;
  }


  //q4
  double cToF ( double c) {
    return (c*9/5 )+32 ;
  }
    double fToC ( double f) {
    return (f-32 )*5/9 ;
  }
  int main  (){
    double c , f ;
    char temp ;

    cout << "select  temp in c or f ";
cin >>  temp  ;





   switch (temp){
    case 'c' : {
     cout << "temp in deg c: ";
    cin >> c; cout  <<" in deg f "<<  cToF (c);
break ;}
    case 'f' : {
     cout << "temp in deg f   : " ;
     cin >> f ;  cout << " in deg c" << fToC (f);
    break ;}
    default : cout << "invalid temperature"; break ;
   }}


  //q5
   #define SQR(x) x*x
   inline int sqr (int n ) {
    return n*n;   }

    int main (){
        cout << "macros = " << SQR(2+3) << endl;
        cout <<"inline "<< sqr(2+3)<< endl ;
    }




    //assignment1 function overloading

//q6
#include <cmath>
void area (double r) {
    double carea = r*r*3.14 ;
    cout << "area of circle = "<< carea <<endl;
}
void area (double l , double b) {
    double rarea = l*b  ;
    cout << " area of rectangle = " << rarea <<endl;
}
void area (double a , double b , double c) {
      double s = (a+b+c)/2;
       double tarea ;
       double temp = (s*(s-a)* (s-b)*(s-c)) ;
       tarea =  sqrt (temp) ;
              cout << "area  of triangle is  = "<< tarea << endl;
}

int main (){
    area (2.44);
    area (4,5.0);
    area (3,4,5);
}

#include <string>
void add (int a , int b){
    cout << "int sum = "<<  a+b << endl ;
    }
    void add (double  a , double b){
    cout << "double  sum = "<<  a+b << endl ;
    }
    void add (int a , int b , int c){
    cout << "int sum = "<<  a+b+c << endl ;
    }
    void add (string a , string  b  ){  cout << a+ b << endl ;}

    int main () {
        add(3 , 4);
        add(2.5 ,1.25);
        add(1,2,3);
        add ("hiiiii " , "helooo") ;
    }

    //q8
    void print (int n){
        cout <<" int "<< n << endl ;
            }
              void print (double n){
        cout <<" double  "<< n << endl ;
            }
              void print ( char n){
        cout <<" char "<< n << endl ;
            }
              void print (string  n){
        cout <<" string  "<< n << endl ;
            }

            int main (){
                print (4);
                print (4.5);
                print ('e');
                print ("hehhehh");

            }


            void swapValues (int&a , int&b){
                  int temp =a ;
                  a=b ;
                  b = temp ;
        }


             void swapValues (double&a , double  &b){
                  double  temp =a ;
                  a=b ;
                  b = temp ;
        }

             void swapValues (char&a , char&b){
                  char temp =a ;
                  a=b ;
                  b = temp ;
        }


        int main (){ int  a =8  , b =5 ;
         double  c = 8.99  , d  = 9.44 ;
         char  e = 'y' , f = 'j' ;
            swapValues ( a ,b) ;
             swapValues ( c,d) ;
              swapValues ( e , f) ;


               cout << " after swap " << endl ;
 cout << a  << " " << b  << endl;
  cout << c  << " " << d  << endl;
   cout << e  << " " << f  << endl;

        }

        //q10

        inline int   maxOf (int a , int b){
            return (a>b)?a :b ;
        }
         inline double   maxOf (double a , double  b){
            return (a>b)?a :b ;
        }
         inline int   maxOf (const int *arr  , int n )
         {int max = arr[0];
        for (int i =0 ;i <n  ;  i++){
            if (arr[i] >max )
            max = arr[i] ;
                }
                return max ;
        }
        int main (){ int array []={12,32,45,67,78}  ;
            cout << "int "<< maxOf (10,290) << endl;
cout << "double "<< maxOf (12.4,2.08) << endl;
cout << " int 3 "<< maxOf (45 , maxOf (280 ,1344) )<< endl;
cout << "max in array  "<< maxOf ( array , 5) << endl;
        }
*/

// ASSIGNMENT 2

// q1
/*
class rectangle {
     double length ;
     double breadth ;
    public :
      void input (){
        cout <<"enter length " <<endl ;
        cin >> length ;
        cout << "enter breadth " << endl ;
        cin >> breadth ;
      }
void area (){  cout << "area of rectangle is  "  << length *  breadth << endl ;

}
void perimeter () {  cout << " perimeter of rectangle is " <<2*(length + breadth)  << endl ;}
    } ;
    int main (){
        rectangle r ;
        r.input () ;
        r.area () ;
        r.perimeter() ;
    }


    //q2

    class student  {  int rollno ;
        string name ;
int  marks1 , marks2,marks3;
public:
  void input () {
    cout << "enter name " << endl ;
      cin >> name  ;
      cout << " enter roll no "<< endl ;
      cin >> rollno ;
      cout  << " enter  3 marks " << endl;
      cin >> marks1 >> marks2 >>marks3  ;
        }
        int  total (){
            int totalmarks = marks1 +marks2 + marks3 ;
            return totalmarks ;

        }

        double average (){
            return  ( marks1 +marks2 + marks3 ) /3 ;
        }
        void display() {
            cout << "name  " <<name << endl ;
            cout << "rollno  "<<  rollno << endl ;
            cout <<" total  " <<total() << endl ;
            cout << " average  " << average ()<<  endl  ; }


    } ;
    int main (){
        student s ;
        s.input ();
        s.display () ;
    }



//q3


class temperature {

double celsius ;
 public :
 void input () {
    cout <<"enter temp in celsius " << endl ;
    cin >> celsius ;
 }
 double toFahrenheit (){double fahrenheit ;
    fahrenheit =  ((celsius *(9.0/5.0))+32) ;
return fahrenheit ;
 }
 void display (){
    cout << "temp in celsius  " << celsius << endl;
    cout << "temp in fahrenheit " << toFahrenheit() << endl ;
 }

};
int main () {
 temperature t ;
    t.input ();
t.display() ;}



//q4

 class bankAccount {string holderName ;
    double balance ;
    public :
  void  setAccount (){
    balance = 0 ;
    cout << "enter holder name " <<endl ;
    cin >> holderName   ;
  }
 double  deposit () {
double amount  ;
cout << "enter amount to be  deposited " << endl;
cin >> amount ;
while (amount <= 0){
    cout <<"invalid amount " <<  endl ;
    cin >> amount ;
}
balance += amount ;
return balance  ;

  }
  double withdraw (){ double amount;
    cout << "enter amount  to be withdrawn "<< endl ;
    cin >> amount  ;

    if (balance < amount ) cout <<"insufficient balance" << endl;
    balance-= amount ;
    return balance ;

  }
  void showBalance (){
     cout <<" balance in acccount is "<<balance  <<endl ;
  } };
   int main (){ bankAccount b ;

    b.setAccount ();
    b.deposit();
    b.withdraw () ;
b.showBalance() ;
   }

   class product {
string name ;
double price ;
int quantity ;

public :
 void input (){
    cout <<"enter name  , price  , quantity"<<endl ;
    cin >> name  >> price >> quantity ;

}
double totalBill (){
    return price * quantity ;
    }
    void display ()
    {
        cout <<" item  = " << name << endl ;
        cout <<" price  = " << price << endl ;
        cout <<" quantity = " << quantity << endl ;
        cout <<" total bill   = " << totalBill()<< endl ;


    }   };
    int main (){
         product b;
        b.input ();
        b.totalBill ();
        b.display ();
    }






//q6

class book {
string title ;
double price  ;
public :

book (){ title = " unknown" ;
    price = 0;}

    void display (){
        cout << "price of the book is  = " << price <<endl ;
  cout << "title of the book is  = " << title <<endl ;   }

};
int main (){ book B;

B.display ();


}



//q7

class circle {
    double radius ;
    public :
    circle( double r) : radius(r){}

    double area(){
        return radius *radius *3.14 ;
    }
    } ;
    int main() {
        circle c1(7) , c2 (3.5) ;

    cout <<"area 1  =" <<   c1.area ()  << endl;
       cout <<"area 2  =" <<  c2.area()<< endl;
    }



class box { double length ;
    double breadth ;
    double height ;
     public :
     box(){
        length = 1 ;
        breadth =1 ;
        height =1 ;
     }
box(double l , double b , double h) : length(l), breadth (b), height(h) {}

double volume (){
    return length *breadth *height ;
}
} ;
int main (){ box b ;
    box c (2,3,4);
    cout <<"volume = " << b.volume() <<endl;
    cout <<"volume = " << c.volume ();

}



//q9
class point {int x ; int y ;
     public :
     point (int a , int b): x(a) , y(b) {}
void display (){
    cout <<  " point  is  (" <<x <<"," << y <<")"<<endl;
}
point (const point  &p){
     x = p.x;
     y =p.y ;

}
};
int main (){point q(3,4);
    point r = q ;
    cout << "original" <<"\t";
    q.display ();
    cout << " copy " << "\t";
    r.display ();

}


//q10
class  car {
    string model ;
    double price  ;
    public :
    car(){}
        void input (){
        cout <<"enter car model"<<endl ;
        cin >> model ;
        cout <<" enter price "<< endl ;
        cin >> price ;

    }
    void display (){
         cout <<" car model  ="<< model <<endl ;
         cout <<" car price  =" << price << endl ;
    }
};
int main (){
    car  arr[3];
    for (int i =0 ; i <3; i++){
        arr[i].input() ;
    }
     for (int i =0 ; i <3; i++){
        arr[i].display() ;
    }


}*/

// ASSIGNMENT 3
/*
// q1
 class lamp {
public:
    lamp(){
    cout <<"lamp ON" << endl ;}
    ~lamp(){
        cout << "lamp OFF"<< endl ;
    }

 };

 int main () { lamp L;
 cout <<" reading  a book " << endl ;

 }


 //q2
 class Student {public:
    string name ;
    int marks ;

    Student (string n , int m): name (n),marks(m){}
;
      };
           void display (Student s){
        cout <<"name  = "<< s.name  << endl ;
        cout <<" marks = "<<s.marks << endl ; }
 int main (){ Student s("sana" ,91);
 display (s);

 }


 //q3
 class Counter { public :
    int value ;

    Counter (): value(0){}


};

void increase (Counter &c){
    c.value +=1 ;}
 int main (){
    Counter c;
    increase (c) ;
     increase (c) ;
     increase (c) ;
cout << "value ="<< c.value << endl ;
 }


 //q4

 class Book {
 string title ;
 double price ;
 public :
 Book (): title("C++ Basics") , price(450){}
 void show (){

    cout<<  title <<" \t - "<< price  << endl;
 }



 };
 int main (){ Book b1;
    Book b2 = b1 ;
    b1.show();
    b2.show();

 }




//q5
class Marks {

 int value ;
    public :
    Marks (): value (0){}
    Marks (int v): value(v){}
    void  add(Marks a , Marks b){
       cout << "total = " <<  value+b.value;}


};


int main (){ Marks m1(40) ;
    Marks m2(35);
    Marks totalmarks ;
   totalmarks.add(m1,m2);

     }




     //q6

     class Length { public :
        float distance ;

        Length (): distance(0){}
        Length (float  d ):distance (d){}
        Length add (  Length d2){
  return distance +d2.distance ;
  }
     };
 int main (){

 Length L1(120),L2(80);
 Length L = L1.add(L2);
 cout << "sum = " << L.distance << endl ;


     }


//q7
enum Suit { clubs, diamonds , hearts , spades};
class Card { public:
    int number;
Suit suit ;
 Card (int n, Suit s): number (n), suit(s){}
 void show (){
    string names [] ={ "clubs", "diamonds" , "hearts ", "spade"};
    cout << number  << " of " << names[suit] <<endl ;

 }};
int main (){
    Card c1( 8 , hearts);

    Card c2( 5 , spades);
(c1.number >c2.number)?  c1.show()  :  c2.show() ;cout << "  wins .";

}

//q8

class Visitor { static int count ;

    public:
    Visitor (){
        count+=1 ;
    }
    int getcount (){
        return count ;
    }

};

int Visitor :: count =0 ;

int main (){Visitor v1 ;
    Visitor v2;
     Visitor v3;
      Visitor v4;
cout << "total count  " << v4 .getcount();
} 
// q9
class Student
{
    string name;
    int rollno;

    static int nextRoll;

public:
    Student(string n)
    {
        name = n;
        rollno = nextRoll;
        nextRoll++;
    }
    void display()
    {
        cout << rollno << " : " << name << endl;
    }
};
int Student::nextRoll = 1;
int main()
{
    Student s1("Aamir");
    Student s2("sana");
    Student s3("Iqra");
    s1.display();
    s2.display();
    s3.display();
}

/*
//q10
class Square {public:

    double side ;
    Square (double s): side (s){}
      double area ()const  { return side * side  ;}

    };
int main (){
 const Square  sq(6.0);
 cout << "area = " << sq.area() <<endl ;


}
*/



//ASSIGNMENT 4

//q1
/*
class  Counter { 
unsigned int count ;
public : 
Counter (): count (0){}
Counter (int c): count (c){} 
 unsigned int getCount () {
    return count ;
}
Counter operator ++ (){
   ++ count ;
   Counter temp;
   temp.count =count ;
return temp ;}
Counter  operator ++ (int){
    count ++ ;
     Counter temp;
   temp.count =count ;
   return temp ;

}
Counter operator -- (){
   -- count ;
    Counter temp;
   temp.count =count ;
   return temp ;
}
Counter operator -- (int){
    count -- ;
     Counter temp;
   temp.count =count ;
   return temp ;
}

// nameless object method
Counter operator ++ (){
   ++ count ;
 return Counter (count);
}
Counter  operator ++ (int){
    count ++ ;
    return Counter (count);

}
Counter operator -- (){
   -- count ;
 return Counter (count);
}
Counter operator -- (int){
    count -- ;
    return Counter (count);
}};
int main (){
    Counter c;
    ++c ;
    cout << c.getCount() << endl ;
     c++ ;
    cout << c.getCount() << endl ;
--c ;cout << c.getCount() << endl ;

 c-- ;
     cout << c.getCount() << endl ;
} 


//q2
 class Vector2D {
int x;
int y ;
public:
Vector2D (): x(0), y(0){}
Vector2D (int a , int b): x(a) ,y(b){}
Vector2D operator - () const {
return Vector2D (-x , -y);
}
void display (){
    cout << " negative vector( " << x << " , "<< y <<")";
}
 };
 int main (){
    Vector2D v1(3,4),v2 ;
    v2 = -v1; 
v2.display() ;}


//q3


class Time {

    int hours ;
    int minutes ;
    int seconds ;

public :
Time (): hours (0), minutes(0) , seconds (0){}
Time (int h , int m , int s ): hours(h) , minutes(m) , seconds(s) {}
int  setTime (Time t) const {
    int time  = t. hours *3600 + t.minutes*60 + t.seconds ;
    return time ;
}
Time operator + (Time t){
    int total = (hours *3600 +minutes *60 + seconds )+ setTime (t);
    Time temp ;
    total = total %86400 ;
    temp.hours = total/3600 ;
    temp.minutes =  (total %3600) /60 ;
    temp.seconds = total %60 ;
    return temp ;
}
Time operator - (Time t){
    int total = (hours *3600 +minutes *60 + seconds )- setTime (t);
   total =( (total % 86400) + 86400)%86400 ;
    Time temp ;
    temp.hours = total/3600 ;
    temp.minutes =  (total %3600) /60 ;
    temp.seconds = total %60 ;
    return temp ;
}
void  getTime (){
    cout <<  hours <<" : "<< minutes << " : "<< seconds  << endl ; ;

}};
int main (){
    Time t1 (23 ,45 ,54);
    Time t2 (13 ,55 ,56) ;
    Time sum = t1+t2 ;
    Time diff = t1- t2 ;
    cout <<"sum \n";
    sum.getTime();
    cout<<" diff \n" ;
    diff .getTime();
}
    

    // q4
#include <numeric>
    class Fraction {
        int num ;
        int den ;

        public :
             void lowterms (){ int common = gcd(num , den);
        num /= common ;
    den/= common ;
if (den<0) {
num =-num ;
den = - den ;}}
        Fraction (): num(0),den(1){}
        Fraction (int n , int d){
            num = n ;
            if (d == 0){ cout <<" invalid fraction " << endl ;den =1 ;}
            else den = d;
            lowterms();
        }

   
Fraction operator + (Fraction f){
    Fraction F ;
    F.num = (num * f.den) + (den * f.num) ;
    F.den = den *f.den ;
      
     F.lowterms() ;
     return F ;
      
}
Fraction operator - (Fraction f){
    Fraction F ;
    F.num = (num * f.den) - (den * f.num) ;
    F.den = den *f.den ;
     F.lowterms() ;
    return F ;
}
Fraction operator * (Fraction f){
    Fraction F ;
    F.num = num * f.num ;
    F.den = den *f.den ;
     F.lowterms() ;
      return F ;
}
   Fraction operator / (Fraction f){
    Fraction F ;
    F.num = num * f.den ;
    F.den = den *f.num ;
     F.lowterms() ;
      return F ;
}
  
bool operator == (Fraction f){
    if( (num *f.den) ==(f.num * den))

return true ;
else return false ;

}
bool operator < (Fraction f){
    if( (num *f.den) <(f.num * den))

return true ;
else return false ;

}

void display (){
            cout << "result "<<  num << "/" << den << endl ;
        }

    };
    int main (){
        Fraction f1(3,2);
        Fraction f2(4,5);
        Fraction sum = f1+f2 ;
        Fraction diff = f1 - f2 ;
        Fraction product = f1*f2 ;
        Fraction quotient = f1/f2 ;
        sum .display ();
        diff.display() ;
        product.display() ;
        quotient.display () ;
        cout << " is f1== f2 ? "<< (f1==f2) << endl ;
         cout << " is f1< f2 ? "<< (f1<f2) << endl ;


    }


    //q5
    class Money {
int rupees;
int paise ;
public:
Money (): rupees(0),paise (0){}
    Money (int r , int p): rupees(r) , paise(p){}

Money operator += (Money m ){
   int total =  (rupees *100+paise ) + (m.rupees*200 +m.paise);
   rupees = total /100;
   paise = rupees%100 ;
     return Money (rupees , paise);
}
bool operator < (Money m ){
  if((  rupees*100 + paise ) < ( m.rupees *100 +  m.paise ) )
     return true ;
     else return false ;}
     void show(){
        cout << rupees <<"."<< paise << endl ;
     }
    };
    int main (){
        Money  item1(109,75);
        Money item2 (87,67);
        Money item3(77 ,78);
        Money totalbill ;
               totalbill+= item1;
        totalbill+=item2 ;
        totalbill += item3 ;


        totalbill.show();
        Money budget (600 ,70);
        budget.show();
        if(totalbill < budget) cout <<"within budget  "<< endl;
        else cout << " out of budget" << endl ;
    }
        
   

    //q6
    #include<cstring>
    class String {
char  str[100] ;
public:
String ():str(0){}
String ( const char  n[]){ strcpy(str ,n) ;} 

String operator + (String s){
    String temp;
    strcpy(temp.str , str);
    strcat( temp.str , s.str);
    return temp ;
}

bool  operator ==(String s){
    String temp;
     strcpy(temp.str , str);
  if (  strcmp( temp.str , s.str) ==0)
  return true ;
  else return false ;
    
}
void display (){
    cout << str << endl ;
}
    };
    int main (){ String s1( "hello");
        String s2( " world");

      String s3 = s1+s2 ;
      s3.display();
      if(s1==s2){
        cout << "equal "<< endl ;
              }
else cout << "not equal "<< endl ;


    }

    //q7
    class  SafeArray{ int arr[100];
        int high ;int low ;
        public:
        SafeArray(int l , int h) {low = l;
   high = h ;
  if (high<low || (high-low+1)>100){
  cout << "invalid index" << endl ;
exit(1);
   }}

   int& operator [](int index){if (index<low || index>high){
    cout <<" invalid index"<< endl;
    exit(1);
   }
return arr[index - low] ;
   }
};
int main (){
    SafeArray sa(100 ,175) ;
    sa[100]=45;
    sa[175]= 99 ;
    cout << sa[100]<< endl ;
    cout << sa[175]<< endl ;
    cout << sa[176]<< endl ;
}
     */


     // ASSIGNMENT 4
     //q1
/*
class Person {
protected:
    string name;
    int age;

public:
    void putdata() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter age: ";
        cin >> age;
    }

    void getdata() const {
        cout << "Name = " << name << endl;
        cout << "Age = " << age << endl;
    }
};

class Student : public Person {
private:
    int rollno;
    int marks[3];

public:
    void putdata() {
        Person::putdata();
        cout << "Enter roll number: ";
        cin >> rollno;
        cout << "Enter 3 marks: ";
        for (int i = 0; i < 3; i++) {
            cin >> marks[i];
        }
    }

    void getdata() const {
        Person::getdata();
        cout << "Roll no = " << rollno << endl;
        for (int i = 0; i < 3; i++) {
            cout << "Marks[" << i + 1 << "] = " << marks[i] << endl;
        }
    }
};

class Teacher : public Person {
private:
    string subject;
    string department;

public:
    void putdata() {
        Person::putdata();
        cout << "Enter subject: ";
        cin >>  subject;
        cout << "Enter department: ";
        cin >>  department;
    }

    void getdata() const {
        Person::getdata();
        cout << "Subject = " << subject << endl;
        cout << "Department = " << department << endl;
    }
};

int main() {
    Student s;
    Teacher t;

    cout << " Enter Student Details " << endl;                                                            
    s.putdata();

    cout << "\nEnter Teacher Details " << endl;
    t.putdata();

    cout << "\nStudent Info " << endl;
    s.getdata();

    cout << "\n Teacher Info " << endl;
    t.getdata();

    return 0;
}


//q2
class Vehicle { public:
    Vehicle(){
   cout << "Vehicle  created" << endl;
   }
   ~  Vehicle(){
    cout<< "  Vehicle destroyed "<< endl ;
   }
};

class Car : public Vehicle  { public:
     Car(){
   cout << "Car  created" << endl;
   }
   ~  Car(){
    cout<< "  Car destroyed "<< endl ;
   }

};
class ElectricCar: public Car {public:
ElectricCar(){
   cout << "ElectricCar created" << endl;
   }
   ~ ElectricCar (){
    cout<< " ElectricCar destroyed "<< endl ;
   }
};
int main (){
   
    ElectricCar E ;
}
   


//q3

class Academics {
    protected :
    int marks1 , marks2 , marks3 ;
    public :

Academics (int a , int b , int c): marks1(a),marks2(b), marks3(c){}


};
class Sports { protected :
    int sportsScore ;
    public :
    Sports(int s ): sportsScore (s){}


};
class Result : public Academics , public Sports{

int total ;
public :
Result(int a, int b, int c, int s)
        : Academics(a, b, c), Sports(s), total(a + b + c + s) {} // constructor
void display (){
    cout <<" academic score = " << marks1+ marks2+ marks3  << endl;
cout << " sportsscore = "<< sportsScore << endl ;
cout << "total score = "<< total << endl;
}

};
int main (){
    Result r(100,99,98,120);
    r.display ();

}
    


      //q 7
      template <typename T>
      T maxOf (T a, T b){
        return (a>b)? a:b ;
      }
      template <typename T>
       void  swapValues (T &a , T &b){
        T temp = a ;
        a = b ;
        b =temp;
              }
              template <typename T >
            void test (T a , T b)  { cout <<" max of two = "<< maxOf( a , b)<< endl ;
swapValues (a, b);
cout <<" after swap a=  "<< a <<" , "<< "b = "<<b<< endl ;

              }

              int main (){ 
               // test (2,3);
//test (3.4 ,5.7);
//  test ( 'c' , 'i');
 //  test (string ( "hii" ) ,string ( "late")) ;
              cout <<   maxOf <double >(3, 4.5);
  }


//q8

template <typename T>
class Stack      {
    T arr[50];
    int t;
    public :
    Stack (){ t = -1  ;}       
bool isempty(){ return t == -1 ;}
 bool isfull (){ return  t == 49 ;}
    void push (T x){
         if (isfull ()){
        cout << " stack is full" << endl ;
        return;
    }
    arr[++t]= x;

    }
    void pop (){
    if (isempty()) {
        cout << " stack is empty" << endl ;
    return ;  }
  t-- ;  }



  T top (){
    if(isempty ())
    return T();
    return arr[t];
  }
    };      
    int main (){
        Stack<int> s1;
        s1.push(10);
        s1.push (20);
        s1.push(30);
        cout << " top of int  stack is "<< s1.top ()<< endl;
        Stack <double >s2;
        s2.push(1.3);
        s2.push(5.5);
        s2.pop() ;
        cout << " top of the  double stack is " << s2.top()<< endl ; 

        Stack <char> s3;
        string word  = "hellooo";
        for ( int i =0 ; i < (int)word.length () ; i++)
        s3.push( word[i]);
        cout <<" reverse :  ";
       
    while (!s3.isempty())
    {
        cout << s3.top();
        s3.pop();
    }
    cout << endl;

    }   
    
    //q9 
template <typename  T1 , typename  T2>
class Pair {
    T1 first ;
    T2 second ;
    public:
    Pair(T1 a , T2 b);
    void display () ;

};
template <typename  T1 , typename  T2>
Pair <T1,T2> :: Pair(T1 a , T2 b){
        first =a ;
        second = b;
    }

template <typename  T1 , typename  T2>
 void Pair <T1,T2> :: display(){
    cout << first <<" : " << second << endl;

}
int main  (){
    Pair < string ,int> student ("aarif  ", 56);
     Pair < string ,long> city ("anantnag ", 192101);
     student.display();
     city.display();
}
*/

    //q10 
   /* int main ()
    {
        int a , b;
        cout <<" enter a , b"<< endl ;

        cin >> a >> b ;
         try {
            if ( b == 0)
            throw b ;
            cout <<" a/b = "<< a/ b<< endl ;
         }
         catch (int){
            cout << " divison by zero not possible"<< endl ;
         }
         cout << " program continues "<<  endl ;
    // }  

    //q11

    class Stack{ int arr[3] ;
        int  top ;

public:
class empty{};
class full {};
    Stack () { top = -1;}
void push (int x){
if (top == 2) throw ( full ());
else  arr[++ top]= x; 
}
 int pop(){
    if ( top ==-1) throw (empty()) ;
    else return arr[top --];


}};
int main (){ Stack s;
    try { s.push(10);
        s.push(11);
        s.push(110);
        s.push (34);}
 catch ( Stack :: full){
    cout << "stack is full " << endl ;
 }
 try {
s.pop();
s.pop();

s.pop();
s.pop();

 }

 catch ( Stack :: empty){
    cout << "stack is empty " << endl ;
 }
 }


//q12
class InsufficientFunds { public :
    double balance , amount ;
   
    InsufficientFunds ( double b , double a){
        balance  = b ;
        amount = a ;
    }
};
class BankAccount  {
    
    double balance ;
    public :
    BankAccount (double b):balance(b){}
void withdraw(double amt){
    if (amt > balance )
    throw (InsufficientFunds(balance , amt));
    balance-= amt;
    
}
};
int main () {
    BankAccount b(5000);
    try{
        b.withdraw(4000);
b.withdraw(2000);
    }
catch (InsufficientFunds e){
    cout << " balance : "<< e.balance << endl ;
    cout << " amount to be withdrawn  : "<< e.amount << endl ;
    cout << "amount needed : "<<e.amount  - e.balance << endl ;
}
}


//4

class Animal { public :
     virtual void sound (){
        cout <<" some sound " << endl;
     }
};
class Dog: public Animal {
     void sound ( ) override { cout <<" woof woof" << endl ;

    }
};
class Cat: public Animal {
     void sound ( ) override { cout <<"  meow meow" << endl ;

    }
};
class Cow : public Animal {
     void sound ( ) override { cout <<" moo moo" << endl ;

    }
};
int main (){ Dog d;
    Cat c ;
    Cow w;
    Animal *animals [3] = { &d , &c, &w};
    for (int i =0 ; i<3 ; i ++){
        animals[i]->sound() ;
    }


}  



class Shape {
public:
    virtual double area() const = 0;
    virtual void display() const = 0;
    virtual ~Shape() {}
};

class Circle : public Shape {
private:
    double radius;

public:
    Circle(double r) : radius(r) {}

    double area() const override {
        return 3.14 * radius * radius;
    }

    void display() const override {
        cout << "area1 = " << area() << endl;
    }
};

class Rectangle : public Shape {
private:
    double length, breadth;

public:
    Rectangle(double l, double b) : length(l), breadth(b) {}

    double area() const override {
        return length * breadth;
    }

    void display() const override {
        cout << "area2 = " << area() << endl;
    }
};

class Triangle : public Shape {
private:
    double base, height;

public:
    Triangle(double b, double h) : base(b), height(h) {}

    double area() const override {
        return 0.5 * base * height;
    }

    void display() const override {
        cout << "area3 = " << area() << endl;
    }
};

int main() {
    int n;
    double totalarea = 0.0;

    cout << "enter no of shapes" << endl;
    cin >> n;

    if (n <= 0) {
        cout << "total area of all shapes = 0" << endl;
        return 0;
    }

    vector<Shape*> shapes(n, nullptr);

    for (int i = 0; i < n; i++) {
        int choice;
        cout << "enter choice : 1= circle , 2 = rectangle , 3 = triangle" << endl;
        cin >> choice;

        switch (choice) {
            case 1: {
                double r;
                cout << "enter radius" << endl;
                cin >> r;
                shapes[i] = new Circle(r);
                break;
            }
            case 2: {
                double l, b;
                cout << "enter length and breadth" << endl;
                cin >> l >> b;
                shapes[i] = new Rectangle(l, b);
                break;
            }
            case 3: {
                double b, h;
                cout << "enter base and height" << endl;
                cin >> b >> h;
                shapes[i] = new Triangle(b, h);
                break;
            }
            default:
                cout << "invalid choice" << endl;
                break;
        }
    }

    for (int i = 0; i < n; i++) {
        if (shapes[i] != nullptr) {
            shapes[i]->display();
            totalarea += shapes[i]->area();
            delete shapes[i];
        }
    }

    cout << "total area of all shapes = " << totalarea << endl;

    return 0;
}

*/


//q6
class Person {
public:
string name ;
Person():name  ("") {}
Person(string n):name(n) {}
void showName (){
cout << "  name :" << name << endl;
}};
class Student : virtual public  Person{public :
string course ;};
class Employee : virtual public  Person{
 public :   double salary ;};
class Teachingassisstant :  public   Student ,  public Employee{
    public :
void display (){
    showName();
    cout<< " course : "<< course << "\n" <<"salary :"<< salary << endl;
}};
int main (){
    Teachingassisstant ta ;
    ta.name ="aarav";
    ta.salary = 95000 ;
    ta.course = "oop";
    ta.display ();
}


