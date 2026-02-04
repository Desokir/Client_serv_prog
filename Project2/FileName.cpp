#include<iostream>
#include<thread>
#include<mutex>
#include<Windows.h>
#include<fstream>
#include<string>
using namespace std;


class Student
{
    string name;
    int age;
    string vuz;
    int average;

public:
    Student() {}
    Student(string n, int a, string v, int av) {
        string name = n;
        int age = a;
        string vuz = v;
        int average = a;
    }
    void Print() {
        cout << name << age << vuz << average << endl;
    }


};
mutex m;
void Write() {
    string text;
    ofstream outFile("outputFile.txt" );
    cout << "enter text " << endl;

    while (true)
    {
       
        getline(cin, text);
         cin.ignore();
        m.lock();

        if (outFile.is_open())
        {
            outFile << text << endl;
        }
        cout << "writed  :  " << text << endl;
    }
    outFile.close();

}



//mutex m;
//
//void Write()
//{
//    m.lock(); // начало критической секции
//
//    ofstream file("Log.txt", ios::trunc);
//    for (int i = 0; i < 10; i++)
//    {
//        file << "Hello world\n";
//    }
//    file.close();
//
//    m.unlock();// конец критической секции
//}
//void Write2()
//{
//    m.lock(); // начало критической секции
//
//    ofstream file("Log.txt", ios::app);
//    for (int i = 0; i < 10; i++)
//    {
//        file << "Привет мир\n";
//    }
//    file.close();
//
//    m.unlock();// конец критической секции
//}
//void Read()
//{
//    m.lock(); // начало критической секции
//
//    ifstream file("Log.txt");
//    string buff;
//    while (!file.eof())
//    {
//        getline(file, buff);
//        cout << buff << endl;
//    }
//    file.close();
//
//    m.unlock();// конец критической секции
//}
int main()
{
    Student Andrey("Konovalov Andrey", 16, "IT step", 7);
    thread t1(Write);
    t1.join();
    //setlocale(0, "ru");
    //thread wr(Write);
    //Sleep(100);
    //thread wr2(Write2);
    ////Sleep(100);

    //thread rd(Read);

    //wr.join();
    //wr2.join();
    //rd.join();

    //cout << "End main\n";


}