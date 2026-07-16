#include "alerta_info.hpp"

/*
 * Inicializa a classe base
 * com severidade 1.
 */
alerta_info::alerta_info(
    const std::string& origem,
    const std::string& mensagem
)
    : alerta(origem, 1),
      mensagem_(mensagem)
{
}

// Retorna o tipo do alerta
std::string alerta_info::tipo() const {
    return "INFO";
}

// Retorna a mensagem do alerta
std::string alerta_info::formatar() const {
    return mensagem_;
}