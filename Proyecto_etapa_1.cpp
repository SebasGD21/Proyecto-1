// Proyecto_etapa_1.cpp
#include <iostream>
#include <iomanip>
#include <string>
int main() {
    int boton = 0;
    // Repositorio //
    std::string repositorio;
    std::string nombreautor;
    bool repositorio_creado = false;
    std::string cambios_pendientes;
    int contador_commits = 0;
    int opcion;
    do {
        std::cout << "\n============= MINI GIT =============" << std::endl;
        std::cout << "1. Inicializar repositorio " << std::endl;
        std::cout << "2. Ver informacion del repositorio " << std::endl;
        std::cout << "3. Simular cambios " << std::endl;
        std::cout << "4. Crear commit " << std::endl;
        std::cout << "5. Ver ultimo commit " << std::endl;
        std::cout << "6. Ver estado del repositorio " << std::endl;
        std::cout << "7. Reiniciar repositorio " << std::endl;
        std::cout << "8. Salir " << std::endl;
        std::cout << "Seleccione una opcion: ";
        std::cin >> boton;
        switch (boton) {
        case 1:
            if (repositorio_creado) {
                std::cout << "El repositorio ya esta inicializado." << std::endl;
            }
            else {
                std::cin.ignore(10000, '\n');
                do {
                    std::cout << "Ingrese el nombre del repositorio: ";
                    std::getline(std::cin, repositorio);
                    if (repositorio.empty()) {
                        std::cout << "Este espacio no puede quedar vacio." << std::endl;
                    }
                } while (repositorio.empty());

                do {
                    std::cout << "Ingrese el nombre del autor: ";
                    std::getline(std::cin, nombreautor);
                    if (nombreautor.empty()) {
                        std::cout << "Este espacio no puede quedar vacio." << std::endl;
                    }
                } while (nombreautor.empty());

                repositorio_creado = true;
                std::cout << "El repositorio fue creado con exito." << std::endl;
            }
            break;

        case 2:
            if (!repositorio_creado) {
                std::cout << "No existe ningun repositorio inicializado. (Opcion 1)." << std::endl;
            }
            else {
                std::cout << "--- INFORMACION DEL REPOSITORIO ---" << std::endl;
                std::cout << "Repositorio: " << repositorio << std::endl;
                std::cout << "Autor: " << nombreautor << std::endl;
                std::cout << "Estado: Inicializado" << std::endl;
                std::cout << "Cantidad de commits: " << contador_commits << std::endl;

                if (contador_commits > 0) {
                    std::cout << "Ultimo commit: #" << contador_commits << std::endl;
                }
                else {
                    std::cout << "Ultimo commit: Ninguno" << std::endl;
                }

                if (!cambios_pendientes.empty()) {
                    std::cout << "Cambios pendientes: Si" << std::endl;
                }
                else {
                    std::cout << "Cambios pendientes: No" << std::endl;
                }
            }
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
            if (!repositorio_creado) {
                std::cout << "No hay nada que reiniciar." << std::endl;
            }
            else {
                std::cout << "¿Esta seguro de reiniciar?" << std::endl;
                std::cout << "1. SI" << std::endl;
                std::cout << "2. NO" << std::endl;
                std::cin >> opcion;
                switch (opcion) {
                case 1:
                    repositorio_creado = false;
                    repositorio = "";
                    nombreautor = "";
                    cambios_pendientes = "";
                    contador_commits = 0;
                    std::cout << "El repositorio ha sido reiniciado correctamente." << std::endl;
                    break;
                case 2:
                    std::cout << "Repositorio no reiniciado." << std::endl;
                    break;
                default:
                    std::cout << "Opcion inválida." << std::endl;
                    break;
                }
            }
            break;
        case 8:
            std::cout << "Saliendo del programa..." << std::endl;
            break;

        default:
            std::cout << "Numero ingresado no valido." << std::endl;
            std::cout << "Intente de nuevo." << std::endl;
            break;
        }
    } while (boton != 8);
    return 0;
}