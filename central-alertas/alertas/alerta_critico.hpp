#ifndef ALERTA_CRITICO_HPP
#define ALERTA_CRITICO_HPP

#include "../alerta.hpp"

/*
 * Representa alertas críticos.
 *
 * Esta classe é final, portanto
 * não pode ser herdada.
 */
class alerta_critico final : public alerta {
private:

    // Mensagem do alerta
    std::string mensagem_;

public:

    /*
     * Construtor.
     *
     * A severidade é sempre 3.
     */
    alerta_critico(
        const std::string& origem,
        const std::string& mensagem
    );

    // Retorna o tipo do alerta
    std::string tipo() const override;

    // Retorna a mensagem formatada
    std::string formatar() const override;
};

#endif