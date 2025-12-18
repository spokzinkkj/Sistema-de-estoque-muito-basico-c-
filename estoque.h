#pragma once
#include <iostream>
#include "nlohmann/json.hpp"
#include <string>

using json = nlohmann::json;

class estoque {
public:

	int GetEstoque(std::string name);
	bool AddEstoque(std::string name, int quant);
	bool RemEstoque(std::string name, int quant);
	bool SetPrice(std::string name, double price);
	bool CreateProduct(std::string name, double price, int estoque);
	void ListProducts();
	void SearchProduct(std::string name);
	int GetIdbyName(std::string name);
	bool RemProduto(std::string name);


private:
	bool loadDatabase();
	bool SaveDatabase();
	json products;
};