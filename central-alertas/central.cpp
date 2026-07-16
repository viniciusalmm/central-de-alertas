#include "central.hpp"

/*
 * Adiciona o alerta ao vetor utilizando
 * move semantics.
 */
void central::registrar(
    std::unique_ptr<alerta> a
) {
    alertas_.push_back(std::move(a));
}

/*
 * Percorre todos os alertas e
 * exibe cada um deles.
 */
void central::exibir_todos() const {

    for (const auto& alerta : alertas_) {
        alerta->exibir();
    }
}

// Retorna a quantidade total de alertas
int central::total() const noexcept {
    return alertas_.size();
}