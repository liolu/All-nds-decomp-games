/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK func_02037df4;
extern M2C_UNK func_02037e0c;
extern M2C_UNK func_02037f64;
extern M2C_UNK func_02037f7c;

void func_02037d78(void *arg0, u8 arg1, u8 arg2) {
    M2C_FIELD(arg0, u8 *, 0x4C) = arg1;
    M2C_FIELD(arg0, u8 *, 0x4D) = arg2;
    if ((M2C_FIELD(arg0, u8 *, 0x4C) != 0) || (M2C_FIELD(arg0, u8 *, 0x4D) != 0)) {
        M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_02037f64;
        M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_02037f7c;
        return;
    }
    M2C_FIELD(arg0, M2C_UNK **, 0x2C) = &func_02037df4;
    M2C_FIELD(arg0, M2C_UNK **, 0x30) = &func_02037e0c;
}
