#include <iostream>
#include <fstream>
#include <string>
#include <limits>
using namespace std;
long long int code;
struct Subscriber{
  long long int code;
  string surname;
  string name;
  string birthday;
  string street;
  int day, month, year;
};
struct Subscription{
    long long int Code;
    string phone;
    string data;
    string paket;
    long tarif;
    int month, year;
};

struct Tarifchik {
    string surname;
    string name;
    string phone;
    string paket;
    long tarif;
};

struct Row {
    string name;
    string surname;
};

void sortRow(Row queue[], int i){
    for(int x=0; x<i-1; x++){
        for(int y=0; y<i-x-1; y++){
            if(queue[y].surname>queue[y+1].surname || (queue[y].surname == queue[y+1].surname && queue[y].name > queue[y+1].name)){
                Row temp =queue[y];
                queue[y] = queue[y+1];
                queue[y+1] = temp;
            }
        }
    }
};

long CheckCode (Subscriber abonent, long long int code){
    int n=0;
    while(code!=0){
        code/10;
        n++;
    }
    
    if (n==13) return 1;
    else {
        cout<<"Неверное кол-во цифр ";
        return 0;
    }
};

void punkt_1 (string A){
    ifstream f("Subscriber.txt");
    while (getline(f, A)){
    cout<<A<<endl;
    }
    f.close();
};

void punkt_2 (string A){
    ifstream l("Subscription.txt");
    while (getline(l, A)){
        cout<<A<<endl;
    }
    l.close();
}

void new_abonent (Subscriber abonent){
    cout<<"Введите фамилию нового абонента - ";cin>>abonent.surname;
    cout<<"Введите имя нового абонента - ";cin>>abonent.name;
    cout<<"Введите код нового абонента - ";cin>>abonent.code;
    code = abonent.code;
    if(CheckCode(abonent, code) == 0){
        return;
    }
    else{
    CheckCode(abonent, code);
    cout<<"Введите дату рождения нового абонента - ";cin>>abonent.birthday;
    cout<<"Введите адрес нового абонента - ";cin>>abonent.street;
    ofstream file("Subscriber.txt", ios_base::app);
    file<<abonent.code<<" "<<abonent.surname<<" "<<abonent.name<<" "<<abonent.birthday<<" "<<abonent.street<<endl;
    file.close();
    }
}

void new_subscription (Subscription nabonent){
    cout<<"Введите код нового абонемента - ";cin>>nabonent.Code;
    cout<<"Введите номер телефона новой прописки - ";cin>>nabonent.phone;
    cout<<"Введите дату подключения - ";cin>>nabonent.data;
    cout<<"Введите название пакета (Standart, Corporative, Family, Active, Plus) - ";
    
    cin>>nabonent.paket;
    if(nabonent.paket == "Standart") nabonent.tarif = 30;
    else if (nabonent.paket == "Corporative") nabonent.tarif = 5;
    else if (nabonent.paket == "Family") nabonent.tarif = 7;
    else if (nabonent.paket == "Active") nabonent.tarif = 8;
    else if (nabonent.paket == "Plus") nabonent.tarif = 9;
    else {
        
        cout<<"Ошибка:"<<endl;
        return;
        }
        
        
        
        
        
        
        
        
    /*
    string choice;
        int choice2;
        do{<<"ведите 1 - чтобы попробовать ещё раз "<<endl<<"2 - выйти"<<endl; 
    cin>>choice;
    
    choice2 = stoi(choice);
    switch (choice2){
        case 1:new_subscription(nabonent);break;
        case 2:return;
        default: return;break;
    }
    }while(choice2 != 1 && choice2 != 2);
    }
    ofstream fil("Subscription.txt", ios_base::app);
    fil<<nabonent.Code<<" "<<nabonent.phone<<" "<<nabonent.data<<" "<<nabonent.paket<<" "<<nabonent.tarif<<endl;*/
};




void deleting_person(string A, Subscriber& danganronpa){ 
 {
    
    cout<<"Введите имя и фамилию пользователя, которого нужно удалить - ";cin>>danganronpa.name;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    ifstream k("Subscriber.txt");
    ofstream zxc("timely.txt");
    while (getline(k, A)) {
        if (A.find(danganronpa.name) == std::string::npos) {
            zxc<<A<<endl;
        }
    }
    k.close();
    zxc.close();
 }
    remove("Subscriber.txt");
    rename("timely.txt", "Subscriber.txt");
    remove("timely.txt");
    
};

void deleting_Subscription (string A){
    
    ifstream q("Subscription.txt");
    ofstream w("timely.txt");
    string a;string z; cout<<"Введите порядковый номер абонемента - ";cin>>z;
    while (getline(q, A)) {
        if (A.find(z) == std::string::npos) {
            w<<A<<endl;
        }
    }
    q.close();
    w.close();
    remove("Subscription.txt");
    rename("timely.txt", "Subscription.txt");
    remove("timely.txt");
};

void change_person(string A, Subscriber& danganronpa, Subscriber& abonent){
    cout<<"Введите имя и фамилию пользователя, данные о котором нужно изменить - ";cin>>danganronpa.name;
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    ifstream k("Subscriber.txt");
    ofstream zxc("timely.txt");
    while (getline(k, A)) {
        if (A.find(danganronpa.name) == std::string::npos) {
            zxc<<A<<endl;
        }
        else {
             cout<<"Введите фамилию нового абонента - ";cin>>abonent.surname;
    cout<<"Введите имя нового абонента - ";cin>>abonent.name;
    cout<<"Введите код нового абонента - ";cin>>abonent.code;
    cout<<"Введите дату рождения нового абонента - ";cin>>abonent.birthday;
    cout<<"Введите адрес нового абонента - ";cin>>abonent.street;
  /*  ofstream file("Subscriber.txt", ios_base::app); */
    zxc<<abonent.code<<" "<<abonent.surname<<" "<<abonent.name<<" "<<abonent.birthday<<" "<<abonent.street<<endl;
        }
    }
    
    k.close();
    zxc.close();

    remove("Subscriber.txt");
    rename("timely.txt", "Subscriber.txt");
    remove("timely.txt");
    
};

void change_Subscription (string A, Subscription nabonent, Subscriber abonent){
    
    ifstream q("Subscription.txt");
    ofstream w("timely.txt");
    string a;string z; cout<<"Введите порядковый номер абонемента - ";cin>>z;
    while (getline(q, A)) {
        if (A.find(z) == std::string::npos) {
            w<<A<<endl;
        }
        else {
            cout<<"Введите серийный номер новой прописки - ";cin>>nabonent.Code;
            cout<<"Введите номер телефона новой прописки - ";cin>>nabonent.phone;
    cout<<"Введите дату подключения - ";cin>>nabonent.data;
    cout<<"Введите название пакета (Standart, Corporative, Family, Active, Plus) - ";cin>>nabonent.paket;
    cout<<"Введите тариф - ";cin>>nabonent.tarif;
    w<<nabonent.Code<<" "<<nabonent.phone<<" "<<nabonent.data<<" "<<nabonent.paket<<" "<<nabonent.tarif<<endl;
        }
    }
    q.close();
    w.close();
    remove("Subscription.txt");
    rename("timely.txt", "Subscription.txt");
    remove("timely.txt");
};

void Tarifff(Subscriber abonent, Subscription nabonent, string A){
    int i=0;
    ifstream z("Subscriber.txt");
    ifstream x("Subscription.txt");
    ofstream c("Tariff.txt", ios_base::trunc);
    while(z>>abonent.code>>abonent.surname>>abonent.name>>abonent.birthday>>abonent.street){
        x.clear();
        x.seekg(0);
        while(x>>nabonent.Code>>nabonent.phone>>nabonent.data>>nabonent.paket>>nabonent.tarif){
            
         if (nabonent.Code == abonent.code){
            c<<abonent.surname<<" "<<abonent.name<<" "<<nabonent.phone<<" "<<nabonent.paket<<" "<<nabonent.tarif<<endl;
            i+=nabonent.tarif;
            break;
            
        }
        
        }
    }
    c<<"Общая сумма платежа: "<<i;
    z.close();
    x.close();
    c.close();
    
};


void Alphabet(Subscriber& abonent, Subscription& nabonent, string A, Row queue []){
    string checking; string vibe;
    int i=0;
    cout<<"Введите пакет который вы хотите увидеть (Standart, Corporative, Family, Active, Plus) - ";cin>>checking;
    
    ifstream y("Subscription.txt");
    ;
    while(y>>nabonent.Code>>nabonent.phone>>nabonent.data>>nabonent.paket>>nabonent.tarif){
        ifstream x("Subscriber.txt");
        if(checking == nabonent.paket){
            
            
            
            while(x>>abonent.code>>abonent.surname>>abonent.name>>abonent.birthday>>abonent.street)
            if (nabonent.Code == abonent.code){
                queue[i].surname = abonent.surname;
                queue[i].name = abonent.name;
                i++;
            }
        }
        x.close();
    }
    
    
    y.close();
    
    sortRow( queue, i);
    for(int j=0; j<i; j++){
        cout<<queue[j].surname<<" "<<queue[j].name<<endl;
    }
};

void OldYoung(Subscriber abon[], string A){
    ifstream file("Subscriber.txt");
    int i=0, n=0;
    int point;
    while(file>>abon[i].code>>abon[i].surname>>abon[i].name>>abon[i].birthday>>abon[i].street){
        i++; n++;
    }
    for(int j=0; j<n;j++){
    abon[j].day = stoi(abon[j].birthday.substr(0, 2));
    abon[j].month = stoi(abon[j].birthday.substr(3, 2));
    abon[j].year = stoi(abon[j].birthday.substr(6, 4));
    }  
    int maxim = 0, minim = 0;
    
    for(int j=1; j<n;j++){
        if (abon[j].year<abon[minim].year){
            minim = j;
        }
        else if (abon[j].year == abon[minim].year){
            if (abon[j].month <abon[minim].month){
                minim = j;
            }
            else if (abon[j].month == abon[minim].month){
                if (abon[j].day <abon[minim].day){
                    minim =j;
                }
            }
        }
        
        
        if (abon[j].year>abon[maxim].year){
            maxim = j;
        }
        else if (abon[j].year == abon[maxim].year){
            if (abon[j].month > abon[maxim].month){
                maxim = j;
            }
            else if (abon[j].month == abon[maxim].month){
                if (abon[j].day > abon[maxim].day){
                    maxim =j;
                }
            }
        }
        
        
    }
    
    cout<<"Самый старый: "<<abon[minim].code<<" "<<abon[minim].surname<<" "<<abon[minim].name<<" "<<abon[minim].birthday<<" "<<abon[minim].street<<endl;
    cout<<"Самый молодой: "<<abon[maxim].code<<" "<<abon[maxim].surname<<" "<<abon[maxim].name<<" "<<abon[maxim].birthday<<" "<<abon[maxim].street<<endl;
    file.close();
};

void Today(Subscription abon[], string A){
    ifstream file("Subscription.txt");
    int i=0, n=0;
    int point;
    while(file>>abon[i].Code>>abon[i].phone>>abon[i].data>>abon[i].paket>>abon[i].tarif){
        i++; n++;
    }
    i=0;
    for(int j=0; j<n;j++){
    abon[j].month = stoi(abon[j].data.substr(3, 2));
    abon[j].year = stoi(abon[j].data.substr(6, 4));
    }  
    for(int j=0;j<n;j++){
        if (abon[j].month == 5 && abon[j].year == 2026){
            i++;
            cout<<abon[j].month<<" "<<abon[j].year<<endl;
        }
    }
     cout<<"Количество людей подключенных в этом месяце, этого года: "<<i;
    
    

};




int main() {
    string A; int func;
    Subscriber abonent;
    Subscriber abon [100];
    Subscriber danganronpa;
    Subscription nabonent;
    Subscription nabon [100];
    Tarifchik tara [100];
    Row queue [100];
    
    do{cout<<endl<<"Выберите действие которое хотите выполнить (просто введя число):"<<endl;
    cout<<"1 - Отобразить на экране информацию обо всех абонентах."<<endl<<"2 - Отобразить на экране информацию обо всех абонементах."<<endl<<"3 - Добавить информацию о новом абоненте."<<endl<<"4 - Добавить информацию о новом абонементе."<<endl<<"5 - Удалить информацию об абоненте, имя и фамилия которого вводятся с клавиатуры."<<endl<<"6 - Удалить информацию об абонементе, порядковый номер которого вводится с клавиатуры."<<endl<<"7 - Изменить информацию об абоненте, имя и фамилия которого вводятся с клавиатуры."<<endl<<"8 - Изменить информацию об абонементе, порядковый номер которого вводится с клавиатуры."<<endl<<"9 - Создать текстовый файл Tariff.txt, содержащий данные об абонентах с вычислением общей суммы ежемесячной оплаты."<<endl<<"10 - Отобразить на экране в алфавитном порядке всех абонентов с указанным абонементом."<<endl<<"11 - Отобразить на экране информацию о самом молодом и самом пожилом абоненте."<<endl<<"12 - Отобразить на экране количество абонентов, подключённых в текущем месяце текущего года."<<endl<<"0 - Выход из программы."<<endl;
    cin>>func;
    
    switch (func) {
        case 1:
            punkt_1 (A);
            break;
        case 2:
            punkt_2 (A);
            break;
        case 3:
            new_abonent(abonent);
            break;
        case 4:
            new_subscription(nabonent);
            break;
        case 5:
            deleting_person(A, danganronpa);
            break;
        case 6:
            deleting_Subscription(A);
            break;
        case 7:
            change_person(A, danganronpa, abonent);
            break;
        case 8:
            change_Subscription (A, nabonent, abonent);
            break;
        case 9:
            Tarifff(abonent, nabonent,A);
            break;
        case 10:
            Alphabet(abonent, nabonent, A, queue);
            break;
        case 11:
            OldYoung(abon, A);
            break;
        case 12:
            Today(nabon, A);
            break;
        case 0:
            cout<<"Завершение программы...";
            break;
        default: 
            std::cout << "Введенно неверное число" << std::endl;
            break;
    }
}while (func!=0);

    return 0;
    
}    