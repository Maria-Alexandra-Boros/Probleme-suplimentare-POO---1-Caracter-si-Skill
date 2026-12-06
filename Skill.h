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
        Skill(const char* nume = "necunoscut", int level = 0);
    // copie profunda
        Skill(const Skill& another); 
    //destructor
        ~Skill();

    ///operator=
    Skill& operator=(const Skill& another);

    ///definire getter pentru afisare:

    const char* getNume() const;

    int getLevel() const;

    //operator>> de citire
    friend std::istream& operator>>(std::istream& in, Skill& s);

    //operator<< de afisare
    friend std::ostream& operator<<(std::ostream& out, const Skill& s);
};

#endif