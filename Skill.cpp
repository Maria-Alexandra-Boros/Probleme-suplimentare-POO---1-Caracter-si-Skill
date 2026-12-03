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