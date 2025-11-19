#include <bits/stdc++.h>
using namespace std;

class Student {
private:
    string name;
    int id;
    float gpa;

public:
    Student(string name, int id, double gpa) {
        this->name = name;
        this->id = id;
        this->gpa = gpa;
    }

    string getName() { return name; }
    int getId() { return id; }
    double getGpa() { return gpa; }
};
void InsertInformation(vector<Student> &student){
    cout<< "Enter Your Name : ";
    string name; cin>> name; cout<< endl;

    cout<< "Enter Your Id: " ;
    int id; cin>> id; cout<< endl;

    cout<< "Enter Your Gpa: " ;
    double gpa; cin>> gpa;
    cout<< endl;

    student.push_back(Student(name,id,gpa));
    cout<< "successfully added data " << endl;

}
void display(vector<Student> &student){
    if(student.empty()){
        cout<< "No data found "<< endl;
    }

    cout<<"\t\tAll Information:";
    cout<< endl;
    for(auto s : student){
        cout<<"\t\t......................"<< endl;
        cout<<"\t\tName: " << s.getName() << endl;
        cout<<"\t\tId : " << s.getId() << endl;
        cout<<"\t\tAge: " << s.getGpa() << endl;
    }
    cout<< endl;

}
void update(vector<Student> &student){
    if(student.empty()){
        cout << "no data to update " << endl;
    }
    cout<< "Enter your id " ;
    int id; cin>> id;
    bool found = false;

    for(auto &s: student){
        if(s.getId() == id){
            found = true;
            cout<<"found id " << id << endl;
            cout<<"enter update name: " ;
            string name; cin>> name;
            cout<< "Enter update id: " ;
            int id; cin>> id;
            cout<<"Enter update gpa : ";
            double gpa ; cin>> gpa;
            s = Student(name,id,gpa);
            cout<< "student update successfully " << endl;
            break;
        }
    }
    if(!found){
        cout<<"ID not found" << endl;
    }

}
void Delete(vector<Student> &student){
    if(student.empty()){
        cout<<"No data available to delete." << endl;
    }
    int id ; cin>> id;
    bool found = false;

    for(int i = 0; i < student.size(); i++){
        if(student[i].getId() == id){
            student.erase(student.begin() + i);
            cout<< "student with id " << id << " delete successfully." << endl;
            found = true;

        }
    }
    if(!found){
        cout<< "No student found with Id "<< id << endl;
    }

}

void Search(vector<Student> &student){
    cout<<"Enter your searching id: ";
    int id; cin>> id;
    bool found = false;
    for(auto s:student){
        if(s.getId() == id){
            found = true;
            cout<<"ID is found " << endl;
            cout<<"Name is: " << s.getName() << ' ' << "Id is: " << s.getId() <<' ' << "gpa: " << s.getGpa() << endl;
            break;
        }
    }
    if(!found){
        cout<<"Not found " << endl;
    }
}

int main() {

    vector<Student> student;

    student.push_back(Student("boktiar", 214006, 3.48));


    cout<<"1.Enter Your Information " <<'\n';
    cout<<"2.Display All Information " <<'\n';
    cout<<"3.Update Information " << '\n';
    cout<<"4.Delete Information " << '\n';
    cout<<"5.Search Information " <<'\n';
    cout<<"6.Exit...... " << '\n';

    int ch;
    char cont;
    do{
        cout<< "Enter Your Choice: ";
        cin>> ch;
        switch(ch){
        case 1:
            InsertInformation(student);
            break;
        case 2:
            display(student);
            break;
        case 3:
            update(student);
            break;
        case 4:
            Delete(student);
            break;
        case 5:
            Search(student);
            break;

        case 6:
            cout<<"exit....." << endl;
            return 0;

            }
        cout<<"Do you want to continue?(y/n): ";
        cin>> cont;
    }while(cont == 'y'|| cont == 'Y');


    return 0;
}
