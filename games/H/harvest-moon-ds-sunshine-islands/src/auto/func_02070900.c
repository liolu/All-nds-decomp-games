#include "m2c.h"

extern M2C_UNK data_020c3308;
extern M2C_UNK **data_020f57bc;

void func_02070900(M2C_UNK **arg0) {
    *arg0         = &data_020c3308;
    data_020f57bc = arg0;
}
