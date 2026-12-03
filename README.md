# Exercitiul 1 

Într-un joc există clasele Caracter s, i Skill. Clasa Skill cont, ine un câmp pentru nume (s, ir de caractere) s, i unul
pentru nivel (int). Clasa Caracter cont, ine un id (int), un atribut pentru tipul caracterului (s, ir de caractere, de
ex: wizard etc) s, i un câmp de tip Skill.
Clasa Caracter det, ine Skillul. La s, tergerea unui caracter trebuie să se distrugă s, i Skillul acestuia.

Constrângeri:
• memoria trebuie alocată dinamic
• contructorii pentru Caracter folosesc liste liste de initializare pentru atributul de tip Skill.
• câmpul id trebuie sa aibă o valoare pozitivă
Cerint,e:

1. Implementat, i toate metodele care, generate automat, nu ar funct, iona corect (ctor copiere, operator=,
destructor).

2. Creat, i 2-3 obiecte de tip Caracter cu atribute alese de voi. În crearea obiectelor utilizat, i 
a) constructorul
cu parametri, 
b) constructorul de copiere, 
c) operator=.

3. Creat, i un vector în care stocat, i obiecte de tip Caracter. Citit, i de la tastatură sau dintr-un fis, ier datele
pentru obiectele din vector s, i dimensiunea acestuia. Pentru citire, utilizat, i operator», implementat ca
funct, ie friend.

4. Implementat, i o funct, ie externă claselor, care verifică de câte ori apare în vectorul creat anterior un anumit
Skill (dat ca parametru prin numele său). Afis,at, i numărul de aparit, ii ale acestui Skill, cât s, i datele
Caracterelor care îl det, in. Pentru afis,area datelor Caracterelor utilizat, i operator«, implementat ca funct, ie
friend.

5. Asigurat, i-vă că la terminarea programului memoria este eliberată corect.
