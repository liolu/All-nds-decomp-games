/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004fec();      /* extern */
extern M2C_UNK func_02015ecc;

void func_02040478(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    M2C_FIELD(arg0, s32 *, 0x20) = 1;
    func_02004fec(arg0 + 0x44, arg1, &func_02015ecc);
    func_02004fec(arg0 + 0x68, arg2, &func_02015ecc);
    M2C_FIELD(arg0, s32 *, 0x60) = arg3;
    M2C_FIELD(arg0, s32 *, 0x84) = arg3;
    if ((M2C_FIELD(arg0, s32 *, 0x5C) != 0) || (M2C_FIELD(arg0, s32 *, 0x80) != 0)) {
        M2C_FIELD(arg0, s32 *, 4) = 1;
    }
}
