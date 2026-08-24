// Proyecto_etapa_1.cpp//
#include <iostream>
#include <iomanip>
#include <string>
int main()
{
    int boton = 0;
    //Repositorio//
    std::string repositorio;
    std::string nombreautor;
    bool repositorio_creado = false;
    std::string cambios_pendientes;
    int contador_commits = 0;
    do {
        std::cout << "============= MINI GIT =============" << std::endl;
        std::cout << "1. Inicializar repositorio " << std::endl;
        std::cout << "2. Ver informacion del repositorio " << std::endl;
        std::cout << "3. Simular cambios " << std::endl;
        std::cout << "4. Crear commit " << std::endl;
        std::cout << "5. Ver ultimo commit " << std::endl;
        std::cout << "6. Ver estado del repositorio " << std::endl;
        std::cout << "7. Reiniciar repositorio " << std::endl;
        std::cout << "8. Salir " << std::endl;
        std::cin >> boton;
        switch (boton) {
        case 1:
            if (repositorio_creado) {
                std::cout << "\nEl repositorio ya esta inicializado." << std::endl;
            }
            else {
                std::cin.ignore(10000, '\n');

                do {
                    std::cout << "Ingrese el nombre del repositorio: ";
                    std::getline(std::cin, repositorio);
                    if (repositorio.empty()) {
                        std::cout << "Este espacio no puede quedar vacio.\n";
                    }
                } while (repositorio.empty());

                do {
                    std::cout << "Ingrese el nombre del autor: ";
                    std::getline(std::cin, nombreautor);
                    if (nombreautor.empty()) {
                        std::cout << "Este espacio no puede quedar vacio.\n";
                    }
                } while (nombreautor.empty());

                repositorio_creado = true;
                std::cout << "\nEl repositorio fue creado con exito." << std::endl;
            }
            break;
        case 2:
            std::cout << "Ver informacion del repositorio" << std::endl;
            break;
        case 3:
            std::cout << "Simular cambios" << std::endl;
            break;
        case 4:
            std::cout << "Crear commit" << std::endl;
            break;
        case 5:
            std::cout << "Ver ultimo commit" << std::endl;
            break;
        case 6:
            std::cout << "Ver estado del repositorio" << std::endl;
            break;
        case 7:
            std::cout << "Reiniciar repositorio" << std::endl;
            break;
        case 8:
            std::cout << "Saliendo del programa..." << std::endl;
            break;
        default:
            std::cout << "Numero ingresado no válido." << std::endl;
            std::cout << "Intente de nuevo: ";
            break;
        }
    } while (boton != 8);
        return 0;
}