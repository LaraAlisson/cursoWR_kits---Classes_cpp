//EXEMPLO DE CLASSE EM C++

#include<iostream>
#include<string> // Classe de estring para padrão C++;
#include "SalesScore.hpp"

using std::cout;
using std::cin;
using std::endl;


using std::string;
using std::getline;


/////////////// MAIN FUNCTION ////////////////////

int main(){

   //Instanciando a classe
   SalesScore mySaleScore("Minha Classe em C++");

   cout << "Titulo da Loja: " << mySaleScore.getStoreTitle() << endl; 

    return 0;
}


