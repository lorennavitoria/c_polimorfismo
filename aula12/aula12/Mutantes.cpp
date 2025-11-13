#include <iostream>


class Mutante {

	public:
		virtual void usarPoder() {
			std::cout << "Poder generico" << std::endl;
		}

		virtual ~Mutante(){}
};

class Wolverine : public Mutante{

	public:

		void usarPoder() override {
			std::cout << "Ativando garras de adamantium!" << std::endl;
		}

};

class JeanGrey : public Mutante {

	public:

		void usarPoder() override {
			std::cout << "Telepatia e telecinese ativadas!" << std::endl;
		}
};

class Noturno : public Mutante {

	public:

		void usarPoder() override {
			std::cout << "BAMF! Teletransportando..." << std::endl;
		}
};
