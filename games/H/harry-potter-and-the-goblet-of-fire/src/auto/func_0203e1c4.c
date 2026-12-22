/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203dd2c();                 /* extern */
M2C_UNK func_0203de34();              /* extern */
M2C_UNK func_0203e3e0();                            /* extern */
extern M2C_UNK data_020d1804;

void *func_0203e1c4(void *arg0, void *arg1, s32 arg2) {
    func_0203e3e0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d1804;
    M2C_FIELD(arg0, s32 *, 4)      = (s32) (M2C_FIELD(arg0, s32 *, 4) | 2);
    M2C_FIELD(arg0, s8 *, 0x44)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    M2C_FIELD(arg0, s32 *, 0x20)   = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x40)   = arg2;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x38)   = 0;
    M2C_FIELD(arg0, s32 *, 0x3C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    if (arg1 != NULL) {
        func_0203de34(arg0, arg1);
        M2C_FIELD(arg0, s32 *, 0xC) = (s32) M2C_FIELD(arg1, s32 *, 0xC);
        M2C_FIELD(arg1, s32 *, 0xC) = 1;
        func_0203dd2c(arg0, 0);
    }
    return arg0;
}
