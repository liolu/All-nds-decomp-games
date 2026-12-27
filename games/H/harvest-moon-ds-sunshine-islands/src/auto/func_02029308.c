#include "m2c.h"

extern M2C_UNK data_020bc2f4;
extern M2C_UNK **data_020ec858;

void func_02029308(M2C_UNK **arg0) {
    *arg0         = &data_020bc2f4;
    data_020ec858 = arg0;
}
