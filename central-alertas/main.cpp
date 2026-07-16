#include "central.hpp"

#include "alertas/alerta_critico.hpp"
#include "alertas/alerta_aviso.hpp"
#include "alertas/alerta_info.hpp"

#include <iostream>
#include <memory>

/*
 * Função principal do sistema.
 *
 * Cria alertas de diferentes tipos,
 * registra todos na central e
 * exibe os resultados.
 */
int main() {

    // Instância da central de alertas
    central c;

    // Registro de alerta crítico
    c.registrar(
        std::make_unique<alerta_critico>(
            "sensor1",
            "temperatura 95.3 graus"
        )
    );

    // Registro de alerta de aviso
    c.registrar(
        std::make_unique<alerta_aviso>(
            "sensor2",
            "umidade 78.5 pct"
        )
    );

    // Registro de alerta informativo
    c.registrar(
        std::make_unique<alerta_info>(
            "sistema",
            "reinicio agendado"
        )
    );

    // Exibe total de alertas
    std::cout << "Total: "
              << c.total()
              << " alertas\n\n";

    // Exibe todos os alertas
    c.exibir_todos();

    return 0;
}