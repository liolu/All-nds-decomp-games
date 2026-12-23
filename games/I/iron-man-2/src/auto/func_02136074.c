/* compiler: 2.0/sp1p6 -O2,p -thumb */
#include "m2c.h"

M2C_UNK func_0203fd74();                            /* extern */

void *func_02136074(void *arg0) {
    void *var_r2;

    func_0203fd74();
    var_r2 = arg0 + 0x10;
    do {
        M2C_FIELD(var_r2, s32 *, 0)   = 0;
        M2C_FIELD(var_r2, s32 *, 4)   = 0;
        M2C_FIELD(var_r2, s32 *, 8)   = 0;
        M2C_FIELD(var_r2, s32 *, 0xC) = 0;
        var_r2 += 0x10;
    } while ((u32) var_r2 < (u32) (arg0 + 0x30));
    M2C_FIELD(arg0, s32 *, 0x30) = 0x4E6F6E65;
    M2C_FIELD(arg0, s32 *, 0x34) = -1;
    M2C_FIELD(arg0, s8 *, 0x38)  = 0;
    return arg0;
}
