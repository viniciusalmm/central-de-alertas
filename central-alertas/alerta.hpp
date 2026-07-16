#ifndef ALERTA_HPP
#define ALERTA_HPP

#include <string>

/*
 * Interface pura responsável por definir
 * o contrato de formatação dos alertas.
 *
 * Classes derivadas devem implementar
 * o método formatar().
 */
class formatavel {
public:

    // Retorna a mensagem formatada do alerta
    virtual std::string formatar() const = 0;

    // Destrutor virtual para permitir
    // destruição correta via ponteiro base
    virtual ~formatavel() = default;
};

/*
 * Classe abstrata base para todos os alertas.
 *
 * Implementa:
 * - armazenamento da origem
 * - armazenamento da severidade
 * - Template Method exibir()
 *
 * Não pode ser instanciada diretamente,
 * pois possui métodos virtuais puros.
 */
class alerta : public formatavel {
private:

    // Fonte do alerta
    std::string origem_;

    // Severidade do alerta:
    // 1 = INFO
    // 2 = AVISO
    // 3 = CRITICO
    int severidade_;

public:

    /*
     * Construtor da classe base.
     *
     * Lança exceção caso a severidade
     * esteja fora do intervalo válido.
     */
    alerta(const std::string& origem, int severidade);

    // Destrutor virtual
    virtual ~alerta() = default;

    /*
     * Template Method.
     *
     * Exibe o alerta formatado utilizando
     * polimorfismo dinâmico.
     */
    void exibir() const;

    // Retorna o tipo do alerta
    virtual std::string tipo() const = 0;

    // Getter da origem
    std::string origem() const;

    // Getter da severidade
    int severidade() const;
};

#endif