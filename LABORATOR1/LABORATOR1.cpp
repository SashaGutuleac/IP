#include <iostream>
#include <string>
#include <vector>

using namespace std;

// interfata
class InterfataAfisare {
public:
    virtual void afiseaza() = 0; 
};

// 2. clasa parinte
class Animal : public InterfataAfisare {
protected:
    string nume;
    int varsta;

public:
    Animal(string n, int v) {
        nume = n;
        varsta = v;
    }

    // obligam ciopii ce rol au
    virtual string getRol() = 0;

   
    void afiseaza() {
        cout << "Animal: " << nume << " | Varsta: " << varsta;
    }
    virtual ~Animal() {}
};

//  clasa pentru leu
class Leu : public Animal {
public:
    Leu(string n, int v) : Animal(n, v) {}

    // suprascriereae
    string getRol() {
        return "LEU";
    }

    void afiseaza() {
        cout << " LEU |  " << nume << " | regele" << endl;
    }

    // supraincarcarea
    void mananca() {
        cout << nume << " mananca carne." << endl;
    }

    void mananca(int kg) {
        cout << nume << " a mancat " << kg << " kg de carne" << endl;
    }
};

//  cllasa pentru maimuta
class Maimuta : public Animal {
public:
    Maimuta(string n, int v) : Animal(n, v) {}

    string getRol() {
        return "MAIMUTA";
    }

    void afiseaza() {
        cout << " MAIMUTA | " << nume << " | se joaca" << endl;
    }
};

// clasa pentru gorila
class Gorila : public Maimuta {
public:
    Gorila(string n, int v) : Maimuta(n, v) {}

    string getRol() {
        return "GORILA";
    }

    void afiseaza() {
        cout << "GORILA | " << nume << " | cel mai puternic" << endl;
    }
};


int main() {
    // testam supraincarcarea pentru functiile cu acelasi nume
    cout << "Test static" << endl;
    Leu leu1("Simba", 5);
    leu1.mananca();       
    leu1.mananca(10);    
    cout << endl;

    // testam suprascrierea lista de animale
    cout << "Test dinamic" << endl;

    // lista de animale
    vector<Animal*> zoo;

   
    zoo.push_back(new Leu("Mufasa", 8));
    zoo.push_back(new Maimuta("George", 3));
    zoo.push_back(new Gorila("King Kong", 15));

    // afisam
    for (int i = 0; i < zoo.size(); i++) {
        zoo[i]->afiseaza(); 
    }

    return 0;
}