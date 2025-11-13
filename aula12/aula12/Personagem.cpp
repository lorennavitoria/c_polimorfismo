#include <iostream>


class Personagem {

	public:

		virtual void atacar(){}

		virtual ~Personagem(){}

		virtual void especial(){}

};


class Mago : public Personagem {

	public:

		void atacar() override {
			std::cout << "Lancando bola de fogo!" << std::endl;
		}

		void especial() override {
			std::cout << "Mago: Invocando tempestade de relâmpagos!" << std::endl;
		}
};

class Guerreiro : public Personagem {

public:

	void atacar() override {
		std::cout << "Golpeando com espada pesada!" << std::endl;
	}

	void especial() override {
		std::cout << "Guerreiro: Escudo sagrado bloqueia todo dano por 2 turnos!" << std::endl;
	}
};

class Arqueiro : public Personagem {

public:

	void atacar() override {
		std::cout << "Disparando flecha precisa!" << std::endl;
	}

	void especial() override {
		std::cout << "Arqueiro: Chuva de flechas certeiras!" << std::endl;
	}
};