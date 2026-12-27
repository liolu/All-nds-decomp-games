#include "m2c.h"

extern M2C_UNK data_020d02a4;
extern M2C_UNK **data_02115210;

void func_020493bc(M2C_UNK **arg0) {
    *arg0         = &data_020d02a4;
    data_02115210 = arg0;
}
