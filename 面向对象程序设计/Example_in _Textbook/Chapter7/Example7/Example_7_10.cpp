#include <iostream>
#include <cstring>
using namespace std;
class Person {
    protected:
        char name[20];
    public:
        Person(char * iname){strcpy(name,iname);}
        virtual void who_am_I()=0;  
        virtual ~Person(){cout<<"~Person() called."<<endl;}
};
class Student : public Person{
    private:
        char major[20];
    public:
        Student(char * iname, char * imajor):Person(iname){
            strcpy(major,imajor);
        }
        void who_am_I(){
            cout<<"My name is "<<name<<", I major in "<<major<<endl;
        }
        ~Student(){
            cout<<"~Student() called!"<<endl;
        }
};
class Teacher : public Person{
    private:
        char teach[20];
    public:
        Teacher(char * iname, char * iteach):Person(iname){
            strcpy(teach,iteach);
        }
        void who_am_I(){
            cout<<"My name is "<<name<<", I teach "<<teach<<endl;
        }
        ~Teacher(){cout<<"~Teacher() called!"<<endl;}
};
void main_7_10(){
    Person * PersonArr[5];
    PersonArr[0]=new Student("Joe","computer");
    PersonArr[1]=new Teacher("Mary","mathmatics");
    PersonArr[2]=new Student("Jasmine","physics");
    PersonArr[3]=new Teacher("Antony","chemical");
    PersonArr[4]=new Student("Jayden","biology");
    for(int i=0;i<5;i++){
        PersonArr[i]->who_am_I();
        delete PersonArr[i];
    }
}
int main(){
    main_7_10();
    return 0;
}
