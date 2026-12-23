/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK func_020379a8;
extern M2C_UNK func_02037c08;

void func_02037dbc(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, M2C_UNK **, 0x38) = &func_020379a8;
        M2C_FIELD(arg0, M2C_UNK **, 0x44) = &func_02037c08;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x38) = NULL;
    M2C_FIELD(arg0, M2C_UNK **, 0x44) = NULL;
}
