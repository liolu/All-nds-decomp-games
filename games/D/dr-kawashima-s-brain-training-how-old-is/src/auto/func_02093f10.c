/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02095ddc();     /* extern */

s32 func_02093f10(s32 arg0, s32 arg1) {
    s32 sp0[4];
    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 8);
    if (!(temp_r2 & 0x100) && !(temp_r2 & 0x200)) {
        if (arg1 == 0) {
            temp_r0_2                = M2C_FIELD(arg0, s32 *, 0xE0);
            M2C_FIELD(sp0, s32 *, 8) = temp_r0_2;
            M2C_FIELD(sp0, s32 *, 4) = temp_r0_2;
            M2C_FIELD(sp0, s32 *, 0) = temp_r0_2;
        } else {
            temp_r0_3                = M2C_FIELD(arg0, s32 *, 0xE4);
            M2C_FIELD(sp0, s32 *, 8) = temp_r0_3;
            M2C_FIELD(sp0, s32 *, 4) = temp_r0_3;
            M2C_FIELD(sp0, s32 *, 0) = temp_r0_3;
        }
        func_02095ddc(0x1B, sp0, 3);
    }
    temp_r0                   = M2C_FIELD(arg0, s32 *, 0) + 1;
    M2C_FIELD(arg0, s32 *, 0) = temp_r0;
    return temp_r0;
}
