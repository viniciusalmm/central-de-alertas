#include "alerta_aviso.hpp"

/*
 * Inicializa a classe base
 * com severidade 2.
 */
alerta_aviso::alerta_aviso(
    const std::string& origem,
    const std::string& mensagem
)
    : alerta(origem, 2),
      mensagem_(mensagem)
{
}

// Retorna o tipo do alerta
std::string alerta_aviso::tipo() const {
    return "AVISO";
}

// Retorna a mensagem do alerta
std::string alerta_aviso::formatar() const {
    return mensagem_;
}