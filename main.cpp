
#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Student {
    int id;
    string emri;
    string mbiemri;
    vector<double> notat;
};

vector<Student> studentet;

void shtoStudent() {
    Student s;

    cout << "\nID: ";
    cin >> s.id;

    cout << "Emri: ";
    cin >> s.emri;

    cout << "Mbiemri: ";
    cin >> s.mbiemri;

    int nr;
    cout << "Numri i notave: ";
    cin >> nr;

    for (int i = 0; i < nr; i++) {
        double nota;
        cout << "Nota " << i + 1 << ": ";
        cin >> nota;

        if (nota >= 5 && nota <= 10) {
            s.notat.push_back(nota);
        } else {
            cout << "Nota duhet te jete 5-10!\n";
            i--;
        }
    }

    studentet.push_back(s);
    cout << "\nStudenti u shtua me sukses!\n";
}

void shfaqStudentet() {
    if (studentet.empty()) {
        cout << "\nNuk ka studente.\n";
        return;
    }

    for (Student s : studentet) {
        cout << "\nID: " << s.id;
        cout << "\nEmri: " << s.emri;
        cout << "\nMbiemri: " << s.mbiemri;
        cout << "\n-------------------\n";
    }
}

void kerkoStudent() {
    int id;
    cout << "\nShkruaj ID: ";
    cin >> id;

    for (Student s : studentet) {
        if (s.id == id) {
            cout << "\nStudenti u gjet!";
            cout << "\nEmri: " << s.emri;
            cout << "\nMbiemri: " << s.mbiemri << endl;
            return;
        }
    }

    cout << "\nStudenti nuk u gjet.\n";
}

void fshiStudent() {
    int id;
    cout << "\nID e studentit: ";
    cin >> id;

    for (int i = 0; i < studentet.size(); i++) {
        if (studentet[i].id == id) {
            studentet.erase(studentet.begin() + i);
            cout << "\nStudenti u fshi!\n";
            return;
        }
    }

    cout << "\nStudenti nuk u gjet.\n";
}

void llogaritMesataren() {
    int id;
    cout << "\nID e studentit: ";
    cin >> id;

    for (Student s : studentet) {
        if (s.id == id) {
            if (s.notat.empty()) {
                cout << "Nuk ka nota.\n";
                return;
            }

            double shuma = 0;

            for (double nota : s.notat) {
                shuma += nota;
            }

            cout << "\nMesatarja: "
                 << shuma / s.notat.size() << endl;
            return;
        }
    }

    cout << "\nStudenti nuk u gjet.\n";
}

int main() {
    int zgjedhja;

    do {
        cout << "\n===== SISTEMI I STUDENTEVE =====\n";
        cout << "1. Shto student\n";
        cout << "2. Shfaq studentet\n";
        cout << "3. Kerko student\n";
        cout << "4. Fshi student\n";
        cout << "5. Llogarit mesataren\n";
        cout << "0. Dil\n";

        cout << "\nZgjedhja: ";
        cin >> zgjedhja;

        switch (zgjedhja) {
            case 1: shtoStudent(); break;
            case 2: shfaqStudentet(); break;
            case 3: kerkoStudent(); break;
            case 4: fshiStudent(); break;
            case 5: llogaritMesataren(); break;
            case 0: cout << "Programi u mbyll.\n"; break;
            default: cout << "Zgjedhje e gabuar!\n";
        }

    } while (zgjedhja != 0);

    return 0;
}

