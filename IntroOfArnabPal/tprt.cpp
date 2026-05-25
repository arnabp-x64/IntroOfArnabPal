#include "tprt.h"
#include <iostream>
#include <thread>
#include <chrono>

void tprt(const std::string& text, int DelayMs) {
	for (char c : text) {
		std::cout << c << std::flush;
		std::this_thread::sleep_for(std::chrono::milliseconds(DelayMs));
	}
}