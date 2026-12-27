#include "m2c.h"

extern M2C_UNK data_02174730;
extern M2C_UNK **data_021bf900;

void func_02001524(M2C_UNK **arg0) {
    *arg0         = &data_02174730;
    data_021bf900 = arg0;
}
