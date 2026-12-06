#include "Caracter.h"
#include "Skill.h"
#include <cstring>
#include <cstdio>

Caracter::Caracter(int id,const char* atribute,const char* nume, int level): id(1),atribute(nullptr),skill(new Skill(nume,level))
{
    this->id=id;

    if (atribute == nullptr)
        atribute = "";

    this->atribute=new char[strlen(atribute)+1];
    strcpy(this->atribute,atribute);
}

// constructor implicit
Caracter::Caracter() : id(1), atribute(nullptr), skill(new Skill("necunoscut", 0))
{
    atribute = new char[strlen("necunoscut") + 1];
    strcpy(atribute, "necunoscut");
}

Caracter::Caracter(const Caracter& another): id(another.id),atribute(another.atribute),skill(new Skill(*another.skill))
{
    atribute = new char[strlen(another.atribute) + 1];
    strcpy(atribute,another.atribute);
}

Caracter::~Caracter()
{
    delete[] atribute;
    delete skill;
}

//câmpul id trebuie sa aibă o valoare pozitivă
int Caracter::validareId(int id)
{
    if(id<0)
        id=1;
    return id;
}

Caracter& Caracter::operator=(const Caracter& another)
{
    if(this != &another)
    {
        char* nou = new char[strlen(another.atribute)+1];
        strcpy(nou,another.atribute);
        delete[] atribute;
        atribute=nou;

        id=another.id;
        *skill=*another.skill;
    }
    return *this;
}

int Caracter::getId() const
{
    return id;
}

const char* Caracter::getAtribute() const
{
    return atribute;
}

const Skill& Caracter::getSkill() const
{
    return *skill;
}


///Pentru citire, utilizati operator», implementat ca functie friend

std::istream& operator>>(std::istream& in, Caracter& caracter)
{
    int idCitit;
    char buffer[256];
    Skill skillCitit;

    in >> idCitit >> buffer >> skillCitit;   
    if (in)
    {
        caracter.id = Caracter::validareId(idCitit);

        delete[] caracter.atribute;
        caracter.atribute = new char[strlen(buffer) + 1];
        strcpy(caracter.atribute, buffer);

        *caracter.skill = skillCitit;
    }
    return in;
}

//Implementarea operatorului de afisare >>
std::ostream& operator<<(std::ostream& out, const Caracter& c)
{
    out << "Caracter #" << c.id << ", atribute: " << c.atribute
        << ", skill: " << *c.skill;     
    return out;
}