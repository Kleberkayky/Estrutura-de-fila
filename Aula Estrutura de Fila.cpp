#include <iostream>
#include <string>
#include <queue> // contem a estrutura de fila

using namespace std;

int main(){
	// FILA | FIFO
	// (First in, First out)
	// Criação da fila
	queue<string> fila_sorteio;
	
	cout << "--------Super Sistema Gamer de Soteio(FIFO)---------\n\n";
	
	// verificar s ea fila esta vazia
	cout << fila_sorteio.empty();
	cout << "\n\n===Times Inscritos Na Libertadores:===\n";
	fila_sorteio.push("Flamengo"); //primeiro a entrar
	cout << "[PUSH 1] Flamengo Entrou.\n";
	fila_sorteio.push("Palmeiras");//segundo a entrar
	cout << "[PUSH 2] Palmeiras Entrou.\n";
	fila_sorteio.push("Cruzeiro");//terceiro a entrar
	cout << "[PUSH 3] Cruzeiro Entrou.\n";
	fila_sorteio.push("Mirassol");//quarto a entrar
	cout << "[PUSH 4] Mirassol Entrou.\n";
	fila_sorteio.push("Bahia");//quinto a entrar
	cout << "[PUSH 5] Bahia entrou.\n";
	fila_sorteio.push("Botafogo");//sexto a entrar
	cout << "[PUSH 6] Botafogo entrou.\n";
	
	//Tamanho da fila
	cout << "Total de Times Inscritos: " << fila_sorteio.size();
	
	// mostrar o primeiro e ultimo da fila
	string primeiro_time = fila_sorteio.front();
	cout << "\nPrimeiro Inscrito " << primeiro_time;
	string ultimo_time = fila_sorteio.back();
	cout << "\nUltimo Inscrito " << ultimo_time;
	cout << "\nTotal de Times Inscritos: " << fila_sorteio.size(); 
	
	fila_sorteio.pop(); //remove da fila
	fila_sorteio.pop();
	
	cout << "\n\nPrimeiro Inscrito " << fila_sorteio.front();
	cout << "\n\nUltimo Inscrito " << fila_sorteio.back();
	cout << "\nTotal de Times Inscritos: " << fila_sorteio.size(); 
	return 0;
}
