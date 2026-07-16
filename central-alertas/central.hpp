#ifndef CENTRAL_HPP
#define CENTRAL_HPP

#include "alerta.hpp"

#include <memory>
#include <vector>

/*
 * Classe responsável por armazenar
 * e gerenciar todos os alertas.
 *
 * Utiliza polimorfismo dinâmico através
 * de vector<unique_ptr<alerta>>.
 */
class central {
private:

    // Vetor polimórfico de alertas
    std::vector<std::unique_ptr<alerta>> alertas_;

public:

    /*
     * Registra um novo alerta.
     *
     * O unique_ptr é movido para o vetor.
     */
    void registrar(std::unique_ptr<alerta> a);

    // Exibe todos os alertas registrados
    void exibir_todos() const;

    // Retorna o total de alertas
    int total() const noexcept;
};

#endif