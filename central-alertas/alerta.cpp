#include "alerta.hpp"

#include <iostream>
#include <stdexcept>

/*
 * Inicializa os atributos da classe.
 *
 * Valida se a severidade está
 * dentro do intervalo permitido.
 */
alerta::alerta(
    const std::string& origem,
    int severidade
)
    : origem_(origem),
      severidade_(severidade)
{
    if (severidade < 1 || severidade > 3) {
        throw std::invalid_argument(
            "Severidade invalida"
        );
    }
}

/*
 * Template Method.
 *
 * tipo() e formatar() são resolvidos
 * dinamicamente nas classes derivadas.
 */
void alerta::exibir() const {
    std::cout << "[" << tipo() << "] "
              << origem_ << ": "
              << formatar()
              << "\n";
}

// Retorna a origem do alerta
std::string alerta::origem() const {
    return origem_;
}

// Retorna a severidade do alerta
int alerta::severidade() const {
    return severidade_;
}