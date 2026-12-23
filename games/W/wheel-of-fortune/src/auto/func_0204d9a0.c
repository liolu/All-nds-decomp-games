/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02004c84();                            /* extern */
M2C_UNK func_0204269c();                 /* extern */
M2C_UNK func_0204da80();                      /* extern */
extern M2C_UNK data_020dd680;

void *func_0204d9a0(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    func_02004c84();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dd680;
    func_0204269c(arg0 + 0xC, arg3);
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    M2C_FIELD(arg0, s32 *, 0x1C) = 0;
    M2C_FIELD(arg0, s32 *, 0x20) = arg2;
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    if (arg1 != 0) {
        func_0204da80(arg0);
    }
    return arg0;
}
