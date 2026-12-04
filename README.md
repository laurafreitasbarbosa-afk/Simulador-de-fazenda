# 🌾 Simulador de Fazenda e Gestão Sustentável

> Projeto final da disciplina de Programação em Python do curso Técnico em Desenvolvimento de Sistemas.

<h4 align="center"> 
	🚜  Status do Projeto: ✅ Concluído  🌱
</h4>

---

## 📋 Tabela de Conteúdos

* [Sobre o Projeto](#-sobre-o-projeto)
* [Mecânicas e Construções](#-mecânicas-e-construções)
* [Funcionalidades (Features)](#-funcionalidades-features)
* [Demonstração da Aplicação](#-demonstração-da-aplicação)
* [Pré-requisitos e Como Rodar](#-pré-requisitos-e-como-rodar)
* [Tecnologias Utilizadas](#-tecnologias-utilizadas)
* [Equipe / Autores](#-equipe--autores)
* [Licença](#-licença)

---

## 💻 Sobre o Projeto

O **Simulador de Fazenda e Gestão Sustentável** é um jogo de estratégia em linha de comando (CLI) desenvolvido em **Python**. 

No jogo, o jogador começa com um orçamento de **R$ 700,00**, **50 pontos de energia** e **10 pontos de poluição**. O objetivo é expandir sua propriedade adquirindo novas construções e equilibrando o crescimento econômico com a sustentabilidade ambiental e energética.

---

## 🏗️ Mecânicas e Construções

Cada imóvel adquirido altera diretamente os indicadores do jogador:

| Construção | Custo | Impacto na Energia | Impacto na Poluição |
| :--- | :---: | :---: | :---: |
| **🌾 Fazenda** | R$ 200,00 | `+5` | `+10` |
| **🌳 Parque** | R$ 150,00 | `+10` | `-30` |
| **🏭 Fábrica** | R$ 300,00 | `-20` | `+50` |

---

## ⚙️ Funcionalidades (Features)

- [x] **Painel de Status:** Exibição em tempo real do orçamento, energia total e nível de poluição.
- [x] **Sistema de Compras:** Aquisição de Fazendas, Parques e Fábricas com validação automática de saldo.
- [x] **Cálculo de Impacto:** Atualização dinâmica dos índices de energia e poluição a cada nova construção.
- [x] **Persistência de Dados:** Integração com banco de dados para armazenamento das informações do projeto.

---

## 📸 Demonstração da Aplicação

Abaixo está uma captura de tela do menu e do funcionamento do sistema no terminal:

![Print do código e execução do projeto](imagem1.png)

*(Dica: Tire um print do seu terminal rodando o jogo, salve como `imagem1.png` e suba no repositório junto com os outros arquivos!)*

---

## 🚀 Pré-requisitos e Como Rodar

Para executar o projeto na sua máquina, você vai precisar ter instalado:
* [Python 3](https://python.org)

### 🎲 Executando o projeto

1. Clone este repositório ou baixe os arquivos:
```bash
git clone https://github.com
```

2. Acesse a pasta do projeto pelo terminal:
```bash
cd nome-do-repositorio
```

3. Execute o arquivo principal em Python:
```bash
python main.py
```
*(Obs: caso o seu arquivo tenha outro nome, como `simulador.py`, substitua `main.py` pelo nome exato do arquivo).*

---

## 🛠 Tecnologias Utilizadas

* **Linguagem:** [Python](https://python.org)
* **Banco de Dados:** [Coloque aqui o banco que vocês criaram, ex: SQLite / MySQL]
* **Versionamento:** [Git](https://git-scm.com) e [GitHub](https://github.com)

---

## 👥 Equipe / Autores

Projeto desenvolvido pela equipe:

* **[Seu Nome Completo]** - *Desenvolvimento em Python e Banco de Dados*
* **[Nome do Colega 2]** - *[Função do colega]*
* **[Nome do Colega 3]** - *[Função do colega]*

---

## 📝 Licença

Este projeto foi desenvolvido para fins educacionais no curso Técnico em Desenvolvimento de Sistemas.
