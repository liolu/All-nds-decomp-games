/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204678c();            /* extern */
M2C_UNK func_02046990();            /* extern */

void func_02021c2c(void *arg0) {
    s32 var_r2;
    void *var_r3;

    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02046990(arg0 + 8, 0, 0x28);
    M2C_FIELD(arg0, s32 *, 0x30) = 0;
    M2C_FIELD(arg0, s8 *, 0x34)  = 0;
    func_02046990(arg0 + 0x38, 0, 0x3C0);
    func_02046990(arg0 + 0x3F8, 0, 0x60);
    M2C_FIELD(arg0, s32 *, 0x458) = 0;
    M2C_FIELD(arg0, s32 *, 0x45C) = 0;
    M2C_FIELD(arg0, s32 *, 0x460) = 0;
    func_0204678c(0, arg0 + 0x464, 0x20);
    M2C_FIELD(arg0, s32 *, 0x484) = 0;
    func_02046990(arg0 + 0xD90, 0, 8);
    var_r2 = 0;
    var_r3 = arg0;
    do {
        var_r2 += 1;
        M2C_FIELD(var_r3, s32 *, 0xD98) = 0x24D;
        var_r3 += 4;
    } while (var_r2 < 6);
    func_02046990(arg0 + 0xDB0, 0, 0x20);
    func_02046990(arg0 + 0xDD0, 0, 0x40);
    M2C_FIELD(arg0, s32 *, 0xE10) = 0;
    M2C_FIELD(arg0, s32 *, 0xE14) = 0;
    M2C_FIELD(arg0, s32 *, 0xE18) = 0;
    M2C_FIELD(arg0, s32 *, 0xE1C) = 0;
    M2C_FIELD(arg0, s32 *, 0xE20) = 0;
    M2C_FIELD(arg0, s16 *, 0xE24) = 0;
    M2C_FIELD(arg0, s16 *, 0xE26) = 0;
    M2C_FIELD(arg0, s16 *, 0xE28) = 0;
}
