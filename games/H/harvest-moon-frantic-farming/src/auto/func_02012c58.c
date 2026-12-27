#include "m2c.h"

M2C_UNK func_02012c98();  /* extern */
M2C_UNK func_0201cba0(); /* extern */
extern M2C_UNK data_020e2d18;

void func_02012c58(void *arg0, M2C_UNK arg1, s32 arg2) {
    func_0201cba0(arg0 + 0x88, arg1, M2C_FIELD(M2C_FIELD(arg0, void **, 0x84), s32 *, 8), 0);
    M2C_FIELD(arg0, s32 *, 0x11C) = arg2;
    func_02012c98(M2C_FIELD(arg0, void **, 0x84), &data_020e2d18, arg1);
}
