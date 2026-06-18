#include <stdlib.h>
#include <iostream>
#include <verilated.h>
#include "Divider.h" // トップモジュール
// #include "VTop___024unit.h"

#define INITIALIZE_TIME 10
#define MAX_SIM_TIME 10000000
#define DUMP_TIME 10000
vluint64_t sim_time = 0;
