#include <iostream>
#include "Person.h"

int main(){
    Person me("Junior", 180, 19);
    me.showPersonInfo();

    Student kangkang("Int",180,19,19,10);
    kangkang.showStudentInfo();


    Teacher NaHong("JBlink",180,32,"Chemistry");
    NaHong.setSubject("Programming");
    //cout << NaHong.getSubject() << endl;
    NaHong.showTeacherInfo();
}