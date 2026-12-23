/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_01ffa08c();              /* extern */
M2C_UNK func_0200197c();               /* extern */
extern M2C_UNK data_02114ce4;

void *func_0204d41c(void *arg0, u32 arg1) {
    s32 temp_r0;
    s32 temp_r2;
    s32 var_r1;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114ce4;
    if (arg1 == 0) {
        M2C_FIELD(arg0, u32 *, 8)    = 0U;
        M2C_FIELD(arg0, s32 *, 0xC)  = 0;
        M2C_FIELD(arg0, s32 *, 4)    = 0;
        M2C_FIELD(arg0, s32 *, 0x10) = 0;
        M2C_FIELD(arg0, s32 *, 0x14) = 0;
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
        return arg0;
    }
    if (3 & arg1) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    temp_r2                     = (arg1 >> 2) + var_r1;
    M2C_FIELD(arg0, s32 *, 0xC) = temp_r2;
    temp_r0                     = func_01ffa08c(1, 0, temp_r2 * 4, 4);
    M2C_FIELD(arg0, s32 *, 4)   = temp_r0;
    func_0200197c(temp_r0, 0, M2C_FIELD(arg0, s32 *, 0xC) * 4);
    M2C_FIELD(arg0, s8 *, 0x1C)  = 1;
    M2C_FIELD(arg0, u32 *, 8)    = arg1;
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
    M2C_FIELD(arg0, s32 *, 0x14) = 0;
    M2C_FIELD(arg0, s32 *, 0x18) = 0;
    return arg0;
}
