#ifndef SKILL_H
#define SKILL_H

#include <iostream>
#include <string>

class Skill
{
    private:
        char *nume;
        int level;

    public:
    //constructor
        Skill(const char* nume, int level);
    // copie profunda
        Skill(const Skill& another); 
    //destructor
        ~Skill();

    ///operator=
    Skill& operator=(const Skill& another);

    ///definire getter pentru afisare:

    const char* getNume() const;

    int getLevel() const;
};

#endif