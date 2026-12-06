#include <iostream>
#include "Caracter.h"
#include "Skill.h"

using namespace std;

void afiseazaInformatii(const char* caracter, const Caracter& c)
{
    cout<<caracter<<": id="<<c.getId()<<", atribute="<<c.getAtribute()<<", skill="<<c.getSkill().getNume()<<", nivel="<<c.getSkill().getLevel()<<"\n";
}

int deCateOriApareUnAtribute( const char* atr, int n, const Caracter* v)
{
    int cnt=0;

    for(int i=0;i<n;i++)
        if(strcmp(v[i].getSkill().getNume(),atr)==0)
            cnt++;

    cout<<"Skill-ul "<<atr<<" apare de "<<cnt<<" ori \n";

    for (int i = 0; i < n; i++)
        if (strcmp(v[i].getSkill().getNume(), atr) == 0)
            cout << "  " << v[i] << "\n";

    return cnt;
}

int main()
{
    ///CERINTA 2 -- creare
    //a)constructor cu parametri
    Caracter c1(1,"wizard","Fireball",5);
    Caracter c4(67,"mage","WaterBend",7);
    //b)constructor de copiere
    Caracter c2(c1);
    //c)operator=
    Caracter c3(2,"warrior","Slash",3);
    c3=c4;

    afiseazaInformatii("c1",c1);
    afiseazaInformatii("c2",c2);
    afiseazaInformatii("c3",c3);
    afiseazaInformatii("c4",c4);

    cout<<"\n\n";

    ///CERINTA 3 -- citire de la tastatura

    int n;
    cout << "Numar caractere: ";
    cin >> n;

    Caracter* v = new Caracter[n];

    cout << "Introdu " << n << " caractere, cate unul pe linie: id atribute numeSkill level\n";

    for (int i = 0; i < n; i++)
    {
        cout << "Caracter " << i + 1 << " (id atribute numeSkill level): ";
        cin >> v[i];                 
    }

    cout << "\nCaractere citite:\n";
    for (int i = 0; i < n; i++)
        afiseazaInformatii("caracter", v[i]);

    ///CERINTA 4 -- de cate ori apare skill-ul x?

    char skillCautat[32];
    cout<<"Ce skill cauti?";
    cin>>skillCautat;

    deCateOriApareUnAtribute(skillCautat,n,v);

    delete[] v;

    return 0;
}



