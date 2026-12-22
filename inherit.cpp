// #include<iostream>
// using namespace std;

// class animal{
//     private:
//     int age;
//     public:
//    virtual void sound(){
//         cout<<"Animal can sound"<<endl;
//     }
// };

// class cat: public animal{
//     public:
//     void sound(){
//         cout<<"Cat\nMeow !!!! "<<endl;
//     }
// };

// class tiger: public animal{
//     public: 
//     void sound(){

//         cout<<"Tiger\nRoar !!!!"<<endl;
//     }
// };

// int main(){
//     animal *a;
//     cat c;
//     tiger t;

//     a = &c;
  
//     a->sound();

//     a = &t;
   
//     a->sound();

//     return 0;
// }

#include<iostream>
using namespace std;
/*
1. Create a class Person.
2. Declare name and age as data members.
3. Create a function getPerson() to input name and age.
4. Create a derived class Student.
5. Declare rollNo and course in the Student class.
6. Create a function display() to display all details.
*/
// class person{
//     protected:
//     string name;
//     int age;

//     public:
//     void getPerson(){
//         cout<<"Enter student name: ";
//         cin>>name;
//         cout<<"Enter student age: ";
//         cin>>age;
//     }

// };

// class student: public person{
//     protected: 
//     int rollNo;
//     string course;

//     public:
//     void getStudent(){
//         cout<<"Enter student roll number: ";
//         cin>>rollNo;
//         cout<<"Enter student course: ";
//         cin>>course;
//     }

//     void display(){
//         cout<<endl;
//         cout<<"================================================================="<<endl;
//         cout<<endl;
//         cout<<"Student name: "<<name<<endl;
//         cout<<"Student age: "<<age<<endl;
//         cout<<"Student roll number: "<<rollNo<<endl;
//         cout<<"Student course: "<<course<<endl;
//         cout<<endl;
//         cout<<"================================================================="<<endl;
//         cout<<endl;
//     }
// };

// int main(){
//     student s,s1,s2, s3;
//     s.getPerson();
//     s.getStudent();
   

//     s1.getPerson();
//     s1.getStudent();
   

//     s2.getPerson();
//     s2.getStudent();
    

//     s3.getPerson();
//     s3.getStudent();

//     s.display();
//     s1.display();
//     s2.display();
//     s3.display();

// }


/*
1. Create a class Academic.
2. Declare marks of three subjects.
3. Create a function to input academic marks.
4. Create another class Sports.
5. Declare sports marks.
6. Create a derived class Result that inherits both Academic and Sports.
7. Calculate and display the total marks.
*/

// #include<iostream>
// using namespace std;

// class Academic
// {
// protected:
//     int sub1, sub2, sub3;

// public:
//     void getMarks()
//     {
//         cout << "Enter Maths Marks: ";
//         cin >> sub1;

//         cout << "Enter Chemistry Marks: ";
//         cin >> sub2;

//         cout << "Enter Physics Marks: ";
//         cin >> sub3;
//     }
// };

// class Sports
// {
// protected:
//     int sportMark;

// public:
//     void getSmark()
//     {
//         cout << "Enter Sports Marks: ";
//         cin >> sportMark;
//     }
// };

// class Result : public Academic, public Sports
// {
// public:

//     void display()
//     {
//         // Calculate Academic Total
//         int subResult = sub1 + sub2 + sub3;

//         // Calculate Overall Total
//         int total = subResult + sportMark;

//         // Calculate Percentage
//         float subPer = subResult / 3.0;
//         float totalPer = total / 4.0;

//         // Display Result
//         cout << "\n";
//         cout << "====================================" << endl;
//         cout << "          STUDENT RESULT            " << endl;
//         cout << "====================================" << endl;

//         cout << "Maths Marks: " << sub1 << endl;
//         cout << "Chemistry Marks: " << sub2 << endl;
//         cout << "Physics Marks: " << sub3 << endl;
//         cout << "Sports Marks: " << sportMark << endl;

//         cout << "------------------------------------" << endl;

//         cout << "Academic Total: " << subResult << "/300" << endl;
//         cout << "Sports Marks: " << sportMark << "/100" << endl;

//         cout << "Overall Total: " << total << "/400" << endl;

//         cout << "Academic Percentage: " << subPer << "%" << endl;
//         cout << "Overall Percentage: " << totalPer << "%" << endl;

//         cout << "====================================" << endl;
//     }
// };

// int main()
// {
//     Result obj;

//     obj.getMarks();
//     obj.getSmark();

//     obj.display();

//     return 0;
// }

