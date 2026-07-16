#ifndef ALERTA_INFO_HPP
#define ALERTA_INFO_HPP

#include "../alerta.hpp"

/*
 * Representa alertas informativos.
 *
 * Não é final, podendo ser
 * especializada futuramente.
 */
class alerta_info : public alerta {
private:

    // Mensagem do alerta
    std::string mensagem_;

public:

    /*
     * Construtor.
     *
     * A severidade é sempre 1.
     */
    alerta_info(
        const std::string& origem,
        const std::string& mensagem
    );

    std::string tipo() const override;

    std::string formatar() const override;
};

#endif