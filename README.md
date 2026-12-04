

<img width="530" height="290" alt="Captura de tela 2026-12-04 154655" src="https://github.com/user-attachments/assets/11a72a6f-3c0b-45ae-8c4f-6a8b7550b2e9" />




#Simulador de Fazenda e Gestão Sustentável

> Projeto final da disciplina de Programação em Python do curso Técnico em Desenvolvimento de Sistemas.

<h4 align="center"> 

</h4>

---

## Tabela de Conteúdos

* [Sobre o Projeto](#-sobre-o-projeto)
* [Mecânicas e Construções](#-mecânicas-e-construções)
* [Funcionalidades (Features)](#-funcionalidades-features)
* [Demonstração da Aplicação](#-demonstração-da-aplicação)
* [Pré-requisitos e Como Rodar](#-pré-requisitos-e-como-rodar)
* [Tecnologias Utilizadas](#-tecnologias-utilizadas)
* [Equipe / Autores](#-equipe--autores)
* [Licença](#-licença)

---

## Sobre o Projeto

O **Simulador de Fazenda e Gestão Sustentável** é um jogo de estratégia em linha de comando desenvolvido em **Python**. 

No jogo, o jogador começa com um orçamento de **R$ 700,00**, **50 pontos de energia** e **10 pontos de poluição**. O objetivo é expandir sua propriedade adquirindo novas construções e equilibrando o crescimento econômico com a sustentabilidade ambiental e energética.

---

## Mecânicas e Construções

Cada imóvel adquirido altera diretamente os indicadores do jogador:

| Construção | Custo | Impacto na Energia | Impacto na Poluição |
| :--- | :---: | :---: | :---: |
| ** Fazenda** | R$ 200,00 | `+5` | `+10` |
| ** Parque** | R$ 150,00 | `+10` | `-30` |
| ** Fábrica** | R$ 300,00 | `-20` | `+50` |

---

##  Funcionalidades (Features)

- [x] **Painel de Status:** Exibição em tempo real do orçamento, energia total e nível de poluição.
- [x] **Sistema de Compras:** Aquisição de Fazendas, Parques e Fábricas com validação automática de saldo.
- [x] **Cálculo de Impacto:** Atualização dinâmica dos índices de energia e poluição a cada nova construção.
- [x] **Persistência de Dados:** Integração com banco de dados para armazenamento das informações do projeto.

---

##  Demonstração da Aplicação

Abaixo está uma captura de tela do menu e do funcionamento do sistema no terminal:

<img width="737" height="287" alt="imagem 1" src="https://github.com/user-attachments/assets/cfbc1290-d419-49c4-b551-d5dae7095394" />


---

##  Pré-requisitos e Como Rodar

Para executar o projeto na sua máquina, você vai precisar usar:
* [compilador de PYTHON](https://www.onlinegdb.com/online_python_compiler)

---

## 🛠 Tecnologias Utilizadas

* **Linguagem:** Python
* **Banco de Dados:**  SQLite 
* **Versionamento:** [Git](https://git-scm.com) e [GitHub](https://github.com)

---

## Equipe 

Projeto desenvolvido pela equipe:

* **Laura Freitas Barbosa** - *Desenvolvimento em Python e Banco de Dados*
* **Gabrielly** - *ajudar*


---

##  Licença

Este projeto foi desenvolvido para fins educacionais no curso Técnico em Desenvolvimento de Sistemas.
