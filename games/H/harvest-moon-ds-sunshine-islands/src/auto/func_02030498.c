#include "m2c.h"

extern M2C_UNK data_020bc7d8;
extern M2C_UNK **data_020f577c;

void func_02030498(M2C_UNK **arg0) {
    *arg0         = &data_020bc7d8;
    data_020f577c = arg0;
}
