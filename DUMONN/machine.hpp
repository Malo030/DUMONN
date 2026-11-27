#pragma once
#include <iostream>
#include <thread>

class Machine {
private:
	int Conso;
	std::atomic<bool>
	std::thread;

public:
	void recevoir();
	void envoyer();
};