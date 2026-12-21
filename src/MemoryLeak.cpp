/************************************
 * Автор:   Сатин Владимир          *
 * Группа:  ПИ-261                  *
 * Задание: Утечка памяти и замеры  *
 * Версия:  с утечкой               *
 ***********************************/
#include <algorithm>
#include <chrono>
#include <iostream>
#include <thread>

using namespace std;

int main() {
  const int bytes = 1024 * 1024;
  const int stepCount = 40;
  const int pauseSeconds = 1;

  for (int step = 1; step <= stepCount; ++step) {
    char* buffer = new char[bytes];
    fill(buffer, buffer + bytes, char(step));
    cout << step << " " << static_cast<void*>(buffer) << endl;

    // The leak is intentional: the only pointer to the block is lost after this step
    this_thread::sleep_for(chrono::seconds(pauseSeconds));
  }

  return 0;
}
