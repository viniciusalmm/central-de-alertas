#ifndef ALERTA_AVISO_HPP
#define ALERTA_AVISO_HPP

#include "../alerta.hpp"

/*
 * Representa alertas de aviso.
 */
class alerta_aviso : public alerta {
private:

    // Mensagem do alerta
    std::string mensagem_;

public:

    /*
     * Construtor.
     *
     * A severidade é sempre 2.
     */
    alerta_aviso(
        const std::string& origem,
        const std::string& mensagem
    );

    std::string tipo() const override;

    std::string formatar() const override;
};

#endif