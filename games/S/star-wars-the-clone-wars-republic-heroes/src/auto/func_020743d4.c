/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK func_02074424;
extern M2C_UNK func_02074430;

void func_020743d4(void *arg0, u32 arg1) {
    switch (arg1) {
        case 1:
            M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &func_02074424;
            M2C_FIELD(arg0, M2C_UNK **, 0x50) = &func_02074430;
            M2C_FIELD(arg0, M2C_UNK **, 0x54) = &func_02074430;
            return;
        case 2:
            M2C_FIELD(arg0, M2C_UNK **, 0x54) = &func_02074424;
            M2C_FIELD(arg0, M2C_UNK **, 0x50) = &func_02074430;
            M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &func_02074430;
            return;
        case 3:
            M2C_FIELD(arg0, M2C_UNK **, 0x50) = &func_02074424;
            M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &func_02074430;
            M2C_FIELD(arg0, M2C_UNK **, 0x54) = &func_02074430;
            return;
        case 0:
            M2C_FIELD(arg0, M2C_UNK **, 0x4C) = &func_02074424;
            M2C_FIELD(arg0, M2C_UNK **, 0x54) = &func_02074424;
            M2C_FIELD(arg0, M2C_UNK **, 0x50) = &func_02074424;
        /* fallthrough */
        default:
            return;
    }
}
