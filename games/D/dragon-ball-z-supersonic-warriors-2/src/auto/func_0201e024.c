/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_0201e528(void *, s32);                     /* extern */
s8 func_02020790(u8, M2C_UNK, s32);                 /* extern */
s32 func_02027298(u8);                              /* extern */
void *func_020272c8(u8);                            /* extern */

void func_0201e024(void *arg0, M2C_UNK arg1) {
    s32 temp_r2;
    u8 var_r0;
    void *temp_r6;

    temp_r6 = func_020272c8(M2C_FIELD(arg0, u8 *, 0x1A));
    temp_r2 = func_0201e528(arg0, func_02027298(M2C_FIELD(arg0, u8 *, 0x1A)));
    var_r0  = (u8) ((s32) (u8) (M2C_FIELD(temp_r6, u8 *, 0x20) + 0x20) >> 6);
    switch (var_r0) {
        default:
            break;
        case 0:
            var_r0 = 0;
            break;
        case 1:
            var_r0 = 0x40;
            break;
        case 2:
            var_r0 = 0x80;
            break;
        case 3:
            var_r0 = 0xC0;
            break;
    }
    M2C_FIELD(arg0, s8 *, 7) = func_02020790(var_r0, arg1, temp_r2);
}
