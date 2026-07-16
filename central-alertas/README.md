# Central de Alertas

Projeto desenvolvido para a disciplina de Programação Orientada a Objetos (POO) da UFPB.

## Objetivo

Implementar um sistema de monitoramento capaz de:

- gerar alertas
- registrar alertas
- exibir alertas
- utilizar polimorfismo dinâmico

O exercício integra diversos conceitos importantes da Programação Orientada a Objetos em C++.

---

# Conceitos Utilizados

- Interface pura
- Classe abstrata
- Herança
- Polimorfismo
- Override
- Final
- Template Method
- Smart pointers (`unique_ptr`)
- `vector`
- Modularização em múltiplos arquivos

---

# Estrutura do Projeto

```text
central-alertas/
│
├── CMakeLists.txt
├── main.cpp
│
├── alerta.hpp
├── alerta.cpp
│
├── central.hpp
├── central.cpp
│
├── .gitignore
├── README.md
│
└── alertas/
    │
    ├── alerta_critico.hpp
    ├── alerta_critico.cpp
    │
    ├── alerta_aviso.hpp
    ├── alerta_aviso.cpp
    │
    ├── alerta_info.hpp
    └── alerta_info.cpp