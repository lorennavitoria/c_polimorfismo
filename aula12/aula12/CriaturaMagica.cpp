#include <iostream>



class CriaturaMagica {

	public:

		virtual void emitirSom() {
			std::cout << "Emitindo som generico!" << std::endl;
		}

		virtual ~CriaturaMagica(){}

};

class Grifo : public CriaturaMagica {

	public:

		void emitirSom() override {
			std::cout << "Grifo: Grraaaw!" << std::endl;
		}
};

class Dragao : public CriaturaMagica {

	public:

		void emitirSom() override {
			std::cout << "Dragao: Rooooaar!" << std::endl;
		}

};

class Fenix : public CriaturaMagica {

	public:
		void emitirSom() override {
			std::cout << "Fenix: Piiiiiu!" << std::endl;
		}
};

