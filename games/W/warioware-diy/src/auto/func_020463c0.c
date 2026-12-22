/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0200ea20();             /* extern */
s32 func_020b3f68();                    /* extern */

void func_020463c0(void *arg0, s8 arg1, s16 arg2, s16 arg3) {
    s32 temp_r0;
    s32 var_r5;

    M2C_FIELD(arg0, s8 *, 0xC9)  = arg1;
    M2C_FIELD(arg0, s16 *, 0xCE) = arg2;
    if (arg3 == -1) {
        var_r5  = func_020b3f68(0x80, M2C_FIELD(arg0, u16 *, 0x1A)) + 1;
        temp_r0 = func_020b3f68(0x60, M2C_FIELD(arg0, u16 *, 0x1C)) + 1;
        if (var_r5 < temp_r0) {
            var_r5 = temp_r0;
        }
        M2C_FIELD(arg0, s16 *, 0xD0) = (s16) var_r5;
        if ((s32) M2C_FIELD(arg0, s16 *, 0xD0) < 1) {
            M2C_FIELD(arg0, s16 *, 0xD0) = 1;
        }
        if ((s32) M2C_FIELD(arg0, s16 *, 0xD0) > 8) {
            M2C_FIELD(arg0, s16 *, 0xD0) = 8;
        }
    } else {
        M2C_FIELD(arg0, s16 *, 0xD0) = arg3;
    }
    func_0200ea20(arg0, 1);
    M2C_FIELD(arg0, s32 *, 0xC) = 0;
    M2C_FIELD(arg0, u8 *, 0x21) = (u8) ((M2C_FIELD(arg0, u8 *, 0x21) & ~1) | 1);
    M2C_FIELD(arg0, s8 *, 0xCB) = 0;
}
