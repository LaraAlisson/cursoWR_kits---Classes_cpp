/////////////// CLASSE////////////////////
#include <string>    // Necessário para usar a classe string
#include <iostream>  // Necessário para usar cout e endl

// Não usamos 'using namespace std;' ou 'using std::...' aqui para evitar conflitos.

class SalesScore
{
    public:

        // CONTRUTOR: Usar std::string
        SalesScore(std::string title){

            setStoreTitle(title);

        } //end construtor

        // Set: Usar std::string
        void setStoreTitle(std::string title){

            // storeTitle já está declarado como std::string, então está ok
            this->storeTitle = title; // Use this-> para clareza

        }

        // Get: Usar std::string
        std::string getStoreTitle(){

            return storeTitle;
        }

        // bootSystem: Usar std::string, std::cout e std::endl
        void bootSystem(std::string storeTitle){
            std::cout << "Score de Vendas!\n " << storeTitle << std::endl;
        };


    private:

        std::string storeTitle; // Usar std::string

};//End class SalesScore