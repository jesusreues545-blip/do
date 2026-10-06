#include <iostream>
#include <fstream>
#include <string>

void registrar()
{
    std::ofstream archivo("registro_juego.txt", std::ios::app);
    if (!archivo.is_open())
    {
        std::cout << "No se pudo abrir el archivo." << std::endl;
        return;
    }

    std::string nombre;
    std::string seguir = "s";

    while (seguir == "s" || seguir == "S")
    {
        std::cout << "Nombre de la persona que entra al juego: ";
        std::getline(std::cin, nombre);

        archivo << nombre << std::endl;
        std::cout << "Persona registrada." << std::endl;

        std::cout << "Registrar otra? (s/n): ";
        std::getline(std::cin, seguir);
    }

    archivo.close();
}

void consultar()
{
    std::ifstream archivo("registro_juego.txt");
    if (!archivo.is_open())
    {
        std::cout << "Todavia no hay registros." << std::endl;
        return;
    }

    std::string linea;
    int contador = 0;

    std::cout << "\n--- Personas que entraron al juego ---" << std::endl;
    while (std::getline(archivo, linea))
    {
        contador++;
        std::cout << contador << ". " << linea << std::endl;
    }
    std::cout << "Total: " << contador << std::endl;

    archivo.close();
}

int main()
{
    std::string opcion;

    do
    {
        std::cout << "\n=== REGISTRO DE JUEGO ===" << std::endl;
        std::cout << "1. Registrar personas" << std::endl;
        std::cout << "2. Consultar registro" << std::endl;
        std::cout << "3. Salir" << std::endl;
        std::cout << "Opcion: ";
        std::getline(std::cin, opcion);

        if (opcion == "1")
        {
            registrar();
        }
        else if (opcion == "2")
        {
            consultar();
        }
        else if (opcion != "3")
        {
            std::cout << "Opcion invalida." << std::endl;
        }
    } while (opcion != "3");

    return 0;
}
