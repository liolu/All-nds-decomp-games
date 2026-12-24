/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK func_020013b8;

void func_020015d4(void *arg0, M2C_UNK *arg1) {
    if (arg1 != NULL) {
        M2C_FIELD(arg0, M2C_UNK **, 0xC) = arg1;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0xC) = &func_020013b8;
}
