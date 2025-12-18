#include <iostream>
#include "estoque.h"
#include <Windows.h>

estoque est;

int main()
{
	SetConsoleTitleA("Gerenciador de produtos");
	int option, estoque;
	std::string name;
	double valor;
	while (true) {
		system("cls");
		std::cout << "MENU PRINCIPAL - GERENCIADOR DE PRODUTOS\n\n[1]. Criar produto\n[2]. Excluir um produto\n[3]. Procurar produto\n[4]. Pegar ID de um produto\n[5]. Adicionar estoque\n[6]. Remover estoque\n[7]. Alterar valor\n[8]. Vizualizar estoque\n[9]. Listar produtos\n[?] Escolha: ";
		std::cin >> option;

		switch (option)
		{
		case 1:
			std::cout << "\n[!!] PARA PRODUTOS COM SEPARACOES, USE -\n\n";
			std::cout << "[?] Digite o nome do produto: "; std::cin >> name;
			std::cout << "\n[?] Digite o valor do produto: "; std::cin >> valor;
			std::cout << "\n[?] Digite o estoque do produto: "; std::cin >> estoque;
			est.CreateProduct(name, valor, estoque);
			break;
		case 2:
			std::cout << "[?] Digite o nome do produto: "; std::cin >> name;
			est.RemProduto(name);
			break;
		case 3:
			std::cout << "[?] Digite o nome do produto: "; std::cin >> name;
			est.SearchProduct(name);
			std::cout << "\n\n";
			system("pause");
			break;
		case 4:
			std::cout << "[?] Digite o nome do produto: "; std::cin >> name;
			std::cout << "[!] ID do produto: " << est.GetIdbyName(name) << "\n\n";
			system("pause");
			break;
		case 5:
			std::cout << "[?] Digite o nome do produto: "; std::cin >> name;
			std::cout << "\n[?] Digite a quantidade a ser adicionada: "; std::cin >> estoque;
			est.AddEstoque(name, estoque);
			system("pause");
			break;
		case 6:
			std::cout << "[?] Digite o nome do produto: "; std::cin >> name;
			std::cout << "\n[?] Digite a quantidade a ser removida: "; std::cin >> estoque;
			est.RemEstoque(name, estoque);
			system("pause");
			break;
		case 7:
			std::cout << "[?] Digite o nome do produto: "; std::cin >> name;
			std::cout << "\n[?] Digite o novo valor: "; std::cin >> valor;
			est.SetPrice(name, valor);
			system("pause");
			break;
		case 8:
			std::cout << "[?] Digite o nome do produto: "; std::cin >> name;
			std::cout << "Produto: " << name << " | Estoque: " << est.GetEstoque(name);
			system("pause");
			break;
		case 9:
			est.ListProducts();
			std::cout << "\n";
			system("pause");
			break;
		default:
			break;
		}
	}
}

