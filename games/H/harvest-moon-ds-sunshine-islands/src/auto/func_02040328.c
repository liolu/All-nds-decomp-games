#include "m2c.h"

extern M2C_UNK data_020bdae0;
extern M2C_UNK **data_020f57c8;

void func_02040328(M2C_UNK **arg0) {
    *arg0         = &data_020bdae0;
    data_020f57c8 = arg0;
}
