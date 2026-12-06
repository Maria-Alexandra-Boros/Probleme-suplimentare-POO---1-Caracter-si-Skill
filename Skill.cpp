#include "Skill.h"
#include <cstring>
#include <cstdio>

//constructor
Skill::Skill(const char* nume, int level): level(level)
{
    if (nume == nullptr)
        nume = "";
        this->nume = new char[strlen(nume) + 1];
    strcpy(this->nume, nume);
}

//copie profunda --> avem siruri de caractere
Skill::Skill(const Skill& another): level(another.level)
{
    nume = new char[strlen(another.nume) + 1];
    strcpy(nume, another.nume);
}

//destructor
Skill::~Skill()
{
    delete[] nume;
}

//facem ca atribuirea sa functioneze prin =
Skill& Skill::operator=(const Skill& another)
{
    if(this != &another)
        {
            char* nou=new char[strlen(another.nume)+1];
            strcpy(nou,another.nume);
            delete[] nume;
            nume=nou;
            
            level=another.level;
        }
        return *this;
}

const char* Skill:: getNume() const
{
    return nume;
}

int Skill::getLevel() const
{
    return level;
}

//operator>> de citire
std::istream& operator>>(std::istream& in, Skill& s) {
    char buffer[256];
    int levelCitit;

    in >> buffer >> levelCitit;
    if (in) {
        delete[] s.nume;
        s.nume = new char[strlen(buffer) + 1];
        strcpy(s.nume, buffer);
        s.level = levelCitit;
    }
    return in;
}

//operator<< de afisare
std::ostream& operator<<(std::ostream& out, const Skill& s)
{
    out << s.nume << " (nivel " << s.level << ")";
    return out;
}