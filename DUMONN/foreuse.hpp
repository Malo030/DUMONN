#pragma once
#include "machine.hpp"
#include <iostream>
#include <thread>

class Foreuse : public Machine {
	private:
		int Conso;
		std::atomic<bool>
		std::thread;
	public:
		void envoyer() override;
		void recevoir() override;
		void extraire();
};