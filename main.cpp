#include <iostream>
#include "Caracter.h"
#include "Skill.h"

using namespace std;

void afiseazaInformatii(const char* caracter, const Caracter& c)
{
    cout<<caracter<<": id="<<c.getId()<<", atribute="<<c.getAtribute()<<", skill="<<c.getSkill().getNume()<<", nivel="<<c.getSkill().getLevel()<<"\n";
}

int main()
{
    ///creare
    //a)constructor cu parametri
    Caracter c1(1,"wizard","Fireball",5);
    Caracter c4(4,"mage","WaterBend",7);
    //b)constructor de copiere
    Caracter c2(c1);
    //c)operator=
    Caracter c3(2,"warrior","Slash",3);
    c3=c4;

    afiseazaInformatii("c1",c1);
    afiseazaInformatii("c2",c2);
    afiseazaInformatii("c3",c3);
    afiseazaInformatii("c4",c4);

    return 0;
}



