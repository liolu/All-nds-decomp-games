/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200345c();                            /* extern */
M2C_UNK func_02009d7c();                            /* extern */
s16 func_0200d84c();              /* extern */

void func_0200b63c(void *arg0, s32 arg1) {
    s16 var_r0;

    M2C_FIELD(arg0, u32 *, 0x4C) = (u32) ((u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x12) >> 0x1F);
    var_r0 = func_0200d84c(arg1, M2C_FIELD(arg0, u16 *, 0x68), (u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x12) >> 0x1F,
                           M2C_FIELD(arg0, s32 *, 0x5C));
    if (var_r0 == -1) {
        func_02009d7c();
        func_0200345c();
        var_r0 = func_0200d84c(arg1, M2C_FIELD(arg0, u16 *, 0x68), (u32) (M2C_FIELD(arg0, s32 *, 0x44) << 0x12) >> 0x1F,
                               M2C_FIELD(arg0, s32 *, 0x5C));
    }
    M2C_FIELD(arg0, s16 *, 0x6A) = var_r0;
}
