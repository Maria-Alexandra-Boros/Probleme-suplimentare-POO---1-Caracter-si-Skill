**CERINȚĂ**

Într-un joc există clasele Caracter și Skill. Clasa Skill conține un câmp pentru nume (șir de caractere) și unul pentru nivel (int). Clasa Caracter conține un id (int), un atribut pentru tipul caracterului (șir de caractere, de ex: wizard etc.) și un câmp de tip Skill.

Clasa Caracter deține Skillul. La ștergerea unui caracter trebuie să se distrugă și Skillul acestuia.

**Constrângeri:**
- memoria trebuie alocată dinamic
- constructorii pentru Caracter folosesc liste de inițializare pentru atributul de tip Skill
- câmpul id trebuie să aibă o valoare pozitivă

**Cerințe:**

1. Implementați toate metodele care, generate automat, nu ar funcționa corect (ctor copiere, operator=, destructor).

2. Creați 2-3 obiecte de tip Caracter cu atribute alese de voi. În crearea obiectelor utilizați: a) constructorul cu parametri, b) constructorul de copiere, c) operator=.

3. Creați un vector în care stocați obiecte de tip Caracter. Citiți de la tastatură sau dintr-un fișier datele pentru obiectele din vector și dimensiunea acestuia. Pentru citire, utilizați operator>>, implementat ca funcție friend.

4. Implementați o funcție externă claselor, care verifică de câte ori apare în vectorul creat anterior un anumit Skill (dat ca parametru prin numele său). Afișați numărul de apariții ale acestui Skill, cât și datele Caracterelor care îl dețin. Pentru afișarea datelor Caracterelor utilizați operator<<, implementat ca funcție friend.

5. Asigurați-vă că la terminarea programului memoria este eliberată corect.
