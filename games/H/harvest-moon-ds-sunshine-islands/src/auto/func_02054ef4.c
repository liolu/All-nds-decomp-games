#include "m2c.h"

extern M2C_UNK data_020bf958;
extern M2C_UNK **data_020f57b8;

void func_02054ef4(M2C_UNK **arg0) {
    *arg0         = &data_020bf958;
    data_020f57b8 = arg0;
}
