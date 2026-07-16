# Versão mínima do CMake
cmake_minimum_required(VERSION 3.10)

# Nome do projeto
project(central-alertas)

# Define o padrão do C++
set(CMAKE_CXX_STANDARD 17)

# Cria o executável principal
add_executable(

    # Nome do executável
    central-alertas

    # Arquivos principais
    main.cpp

    # Classe abstrata base
    alerta.cpp

    # Classe central
    central.cpp

    # Implementações dos alertas
    alertas/alerta_critico.cpp
    alertas/alerta_aviso.cpp
    alertas/alerta_info.cpp
)