/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004fec();  /* extern */
extern M2C_UNK func_02015ecc;

void func_020404bc(void *arg0, M2C_UNK arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    func_02004fec(arg0 + 0x44, arg1, &func_02015ecc);
    M2C_FIELD(arg0, s32 *, 0x60) = arg2;
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
}
