orcamento = 700
energia_total = 50
poluicao_total = 10

nomes_construcoes = ["Fazenda", "Parque", "Fábrica"]
custos_construcoes = [200, 150, 300]
energias_construcoes = [5, 10, -20]
poluicoes_construcoes = [10, -30, 50]

def mostrar_status(orcamento, energia_total, poluicao_total):
    print("\n--- STATUS DA CIDADE ---")
    print(f"Dinheiro (Orçamento): R$ {orcamento}")
    print(f"Energia Total: {energia_total}")
    print(f"Poluição Total: {poluicao_total}")
    print("------------------------\n")

rodando = True

while rodando:
    print("\n=== MENU PRINCIPAL ===")
    print("1. Ver Status")
    print("2. Comprar Construção")
    print("0. Sair")

    opcao = input("Escolha uma opção: ")

    if opcao == "1":
        mostrar_status(orcamento, energia_total, poluicao_total)

    elif opcao == "2":
        print("\n--- CONSTRUÇÕES DISPONÍVEIS ---")
        print(f"1. {nomes_construcoes[0]}  - Custo: R$ {custos_construcoes[0]} | Energia: +{energias_construcoes[0]}  | Poluição: +{poluicoes_construcoes[0]}")
        print(f"2. {nomes_construcoes[1]}   - Custo: R$ {custos_construcoes[1]} | Energia: +{energias_construcoes[1]} | Poluição: {poluicoes_construcoes[0]}")
        print(f"3. {nomes_construcoes[2]}  - Custo: R$ {custos_construcoes[2]} | Energia: {energias_construcoes[2]} | Poluição: +{poluicoes_construcoes[2]}")

        escolha_construcao = input("Escolha o número da construção que deseja comprar: ")

        if escolha_construcao == "1":
            indice = 0
            if orcamento >= custos_construcoes[indice]:
                orcamento = orcamento - custos_construcoes[indice]
                energia_total = energia_total + energias_construcoes[indice]
                poluicao_total = poluicao_total + poluicoes_construcoes[indice]
                print(f"Parabéns! Você comprou uma {nomes_construcoes[indice]}.")
            else:
                print("Orçamento insuficiente! Você não tem dinheiro para isso.")

        elif escolha_construcao == "2":
            indice = 1
            if orcamento >= custos_construcoes[indice]:
                orcamento = orcamento - custos_construcoes[indice]
                energia_total = energia_total + energias_construcoes[indice]
                poluicao_total = poluicao_total + poluicoes_construcoes[indice]
                print(f"Parabéns! Você comprou um {nomes_construcoes[indice]}.")
            else:
                print("Orçamento insuficiente! Você não tem dinheiro para isso.")

        elif escolha_construcao == "3":
            indice = 2
            if orcamento >= custos_construcoes[indice]:
                orcamento = orcamento - custos_construcoes[indice]
                energia_total = energia_total + energias_construcoes[indice]
                poluicao_total = poluicao_total + poluicoes_construcoes[indice]
                print(f"Parabéns! Você comprou uma {nomes_construcoes[indice]}.")
            else:
                print("Orçamento insuficiente! Você não tem dinheiro para isso.")
        else:
            print("Construção inválida!")

    elif opcao == "0":
        print("Saindo do simulador... Até mais!")
        rodando = False

    else:
        print("Opção inválida! Tente novamente.")
