/************************************
 * Автор:   Сатин Владимир          *
 * Группа:  ПИ-261                  *
 * Задание: Утечка памяти и замеры  *
 * Версия:  с vector                *
 ***********************************/
#include <algorithm>
#include <chrono>
#include <iostream>
#include <thread>
#include <vector>

using namespace std;

int main() {
  const int bytes = 1024 * 1024;
  const int stepCount = 40;
  const int pauseSeconds = 1;

  for (int step = 1; step <= stepCount; ++step) {
    // The vector owns the block and releases it in the destructor at the end of the step
    vector<char> buffer(bytes);
    fill(buffer.begin(), buffer.end(), char(step));
    cout << step << " " << static_cast<void*>(buffer.data()) << endl;

    this_thread::sleep_for(chrono::seconds(pauseSeconds));
  }

  return 0;
}
