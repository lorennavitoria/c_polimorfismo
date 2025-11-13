#include <iostream>

class Mensagem {

public:
	virtual void enviar() {
		std::cout << "Enviando mensagem generica" << std::endl;
	}
	virtual ~Mensagem() {}

};

class MensagemImagem : public Mensagem {


public:

	void enviar() override {
		std::cout << "Enviando imagem(2048x1080)..." << std::endl;
	}
};

class MensagemTexto : public Mensagem {

public:
	void enviar() override {
		std::cout << "Enviando texto: ola mundo!" << std::endl;
	}
};

class MensagemVoz : public Mensagem {

public:

	void enviar() override {
		std::cout << "Enviando audio de 17s..." << std::endl;
	}


};