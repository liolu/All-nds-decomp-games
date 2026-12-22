/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

u32 func_0202d690();           /* extern */
s32 func_02030964();                        /* extern */
s32 func_02031590();               /* extern */
M2C_UNK func_02033140();                      /* extern */

void func_02032fd8(void *arg0, s32 arg1, s32 arg2) {
    u32 var_r0;

    M2C_FIELD(arg0, s32 *, 0xC8) = arg1;
    M2C_FIELD(arg0, s32 *, 0xE0) = arg2;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xF8) = 0;
    if ((arg1 != 0) && (func_02030964(arg1, arg2) != 0)) {
        var_r0 = func_0202d690(func_02031590(M2C_FIELD(arg0, s32 *, 0xC8), arg2, 0) + 0x30, 0xC, 8);
        if (var_r0 > 3U) {
            var_r0 = 3;
        }
        M2C_FIELD(arg0, u32 *, 0xE4) = var_r0;
        M2C_FIELD(arg0, s8 *, 0xCC)  = 1;
    } else {
        M2C_FIELD(arg0, u32 *, 0xE4) = -1U;
        M2C_FIELD(arg0, s8 *, 0xCC)  = 0;
    }
    func_02033140(arg0);
}
