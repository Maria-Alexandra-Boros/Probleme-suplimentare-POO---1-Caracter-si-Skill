#ifndef CARACTER_H
#define CARACTER_H

#include "Skill.h"

class Caracter 
{
    private:
        int id;
        char *atribute;
        Skill* skill; //Caracter detine Skill care e alocat dinamic

        static int validareId(int id);

    public:
    //constructor cu parametri
        Caracter();
        Caracter(int id,const char* atribute,const char* nume, int level);
    //copie profunda
        Caracter(const Caracter& another);
    //destructor
        ~Caracter();

    //operator =
        Caracter& operator=(const Caracter& alt);

    int getId() const;

    const char* getAtribute() const;

    const Skill& getSkill() const;

    friend std::istream& operator>>(std::istream& is, Caracter& caracter);
};

#endif