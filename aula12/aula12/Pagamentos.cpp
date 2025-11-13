#include <iostream>


class Pagamento {
	public:

		virtual void processar() {}

		virtual ~Pagamento(){}
};

class PagamentoPix : public Pagamento {

	public:
		
		void processar() override {
			std::cout << "Processando transferencia instantanea." << std::endl;
		}
};

class PagamentoCartaoCredito : public Pagamento {

	public:

		void processar() override {
			std::cout << "Autorizando transacao via operadora." << std::endl;
		}
};

class PagamentoBoleto : public Pagamento {

public:

	void processar() override {
		std::cout << "Registrando boleto em banco." << std::endl;
	}
};