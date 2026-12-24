/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_01ff80c4();
void func_02037e50(void *arg0, s32 arg1) {
    s8 *temp_r0;
    u32 var_r2;
    void *var_r3;

    M2C_FIELD(arg0, s32 *, 0)   = (s32) ((M2C_FIELD(arg0, s32 *, 0) & ~3) | (3 & arg1));
    M2C_FIELD(arg0, s8 *, 0x5C) = 1;
    var_r2                      = 0;
    var_r3                      = arg0;
    do {
        M2C_FIELD(var_r3, s8 *, 0x2B) = 0x64;
        temp_r0                       = var_r3 + 0x2A;
        var_r2 += 1;
        var_r3 += 2;
        *temp_r0 = 0x64;
    } while (var_r2 < 0x14U);
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
    M2C_FIELD(arg0, s8 *, 0x55)  = 0;
    func_01ff80c4((s32) (arg0 + 0x10), 0);
    M2C_FIELD(arg0, s8 *, 0x5D) = 1;
}
