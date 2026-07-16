#include "alerta_critico.hpp"

/*
 * Chama o construtor da classe base
 * definindo severidade 3.
 */
alerta_critico::alerta_critico(
    const std::string& origem,
    const std::string& mensagem
)
    : alerta(origem, 3),
      mensagem_(mensagem)
{
}

// Retorna o tipo do alerta
std::string alerta_critico::tipo() const {
    return "CRITICO";
}

// Retorna a mensagem formatada
std::string alerta_critico::formatar() const {
    return mensagem_;
}