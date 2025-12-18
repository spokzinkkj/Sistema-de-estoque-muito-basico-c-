#include "estoque.h"
#include <fstream>

bool estoque::loadDatabase() {
	std::fstream jsonFile("database.json");
	if (!jsonFile.is_open()) {
		std::cout << "[*] Erro ao acessar database.";
		return false;
	}
	jsonFile >> products;
	jsonFile.close();
	return true;
}

bool estoque::SaveDatabase() {
	std::ofstream jsonFile("database.json");
	if (!jsonFile.is_open()) {
		std::cout << "[*] Erro em salvar dados na database.";
		return false;
	}
	jsonFile << products.dump(4);
	jsonFile.close();
	return true;
}

int estoque::GetEstoque(std::string name) {
	loadDatabase();
	for (int i = 0; i < 1000; i++) {
		std::string j = std::to_string(i);
		if (products["produtos"].contains(j) && products["produtos"][j].contains("nome") && products["produtos"][j]["nome"] == name ) {
			return products["produtos"][j]["estoque"];
		}
	}
	std::cout << "[*] Erro ao encontrar produto.";
	return 0;
}


int estoque::GetIdbyName(std::string name) {
	loadDatabase();
	for (int i = 0; i < 1000; i++) {
		std::string j = std::to_string(i);
		if (products["produtos"].contains(j)
			&& products["produtos"][j].contains("nome")
			&& products["produtos"][j]["nome"].get<std::string>() == name) {

			return i;
		}
	}

	std::cout << "[*] Erro ao acessar ID do produto! Verifique se digitou o nome correto.";
	return 0;
}

bool estoque::AddEstoque(std::string name, int quant) {
	loadDatabase();
	for (int i = 0; i < 1000; i++) {
		std::string j = std::to_string(i);
		if (products["produtos"].contains(j)
			&& products["produtos"][j].contains("nome")
			&& products["produtos"][j].contains("estoque")
			&& products["produtos"][j]["nome"] == name) {
			int newestoque = products["produtos"][j]["estoque"].get<int>() + quant;
			products["produtos"][j]["estoque"] = newestoque;

			SaveDatabase();
			return true;
		}
	}
	return false;
}

bool estoque::CreateProduct(std::string name, double price, int estoque) {
	loadDatabase();

	for (int i = 0; i < 1000; i++) {
		std::string j = std::to_string(i);
		if (products["produtos"].contains(j) && products["produtos"][j]["nome"] == name) {
			std::cout << "[*] Erro ao criar produto! Produto ja existente.";
			return false;
		}
		if (!products["produtos"].contains(j) && estoque >= 0) {
			products["produtos"][j]["nome"] = name;
			products["produtos"][j]["estoque"] = estoque;
			products["produtos"][j]["valor"] = price;

			SaveDatabase();
			return true;
		}
	}
	return false;
}

void estoque::SearchProduct(std::string name) {
	loadDatabase();
	for (int i = 0; i < 1000; i++) {
		std::string j = std::to_string(i);
		if (products["produtos"][j]["nome"] == name) {
			std::cout << "Produto: " << products["produtos"][j]["nome"].get<std::string>();
			std::cout << " | Valor: " << products["produtos"][j]["valor"];
			std::cout << " | Estoque: " << products["produtos"][j]["estoque"];
			return;
		}
	}
	return;
}

void estoque::ListProducts() {
	loadDatabase();
	for (int i = 0; i < 1000; i++) {
		std::string j = std::to_string(i);
		if (products["produtos"].contains(j)) {
			std::cout << "Produto: " << products["produtos"][j]["nome"].get<std::string>();
			std::cout << " | Valor: " << products["produtos"][j]["valor"];
			std::cout << " | Estoque: " << products["produtos"][j]["estoque"] << "\n";
		}
		else {
			return;
		}
	}
	return;
}

bool estoque::SetPrice(std::string name, double price) {
	loadDatabase();

	for (int i = 0; i < 1000; i++) {
	std::string j = std::to_string(i);
	if (products["produtos"].contains(j) && products["produtos"][j]["nome"] == name) {
		products["produtos"][j]["valor"] = price;
		SaveDatabase();
		return true;
	}
	}
	return false;
}

bool estoque::RemEstoque(std::string name, int quant) {
	loadDatabase();
	for (int i = 0; i < 1000; i++) {
	std::string j = std::to_string(i);
		if (products["produtos"].contains(j) && products["produtos"][j]["nome"] == name && products["produtos"][j]["estoque"] >= quant && quant) {
		int newstock = products["produtos"][j]["estoque"] - quant;
		products["produtos"][j]["estoque"] = newstock;

		SaveDatabase();
		return true;
		}
	}
	return false;
}

bool estoque::RemProduto(std::string name) {
	loadDatabase();

	for (int i = 0; i < 1000; i++) {
		std::string j = std::to_string(i);
		if (products["produtos"].contains(j) && products["produtos"][j]["nome"] == name) {
			products["produtos"].erase(j);
			SaveDatabase();
			return true;
		}
	}
	return false;
}