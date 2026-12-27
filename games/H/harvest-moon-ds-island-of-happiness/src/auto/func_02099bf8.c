/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"

M2C_UNK func_0209b994();                      /* extern */
M2C_UNK func_020a2c30();           /* extern */
M2C_UNK func_020a3a60();                /* extern */
M2C_UNK func_020a3a78();                    /* extern */
s32 func_020a3aac();                             /* extern */

void func_02099bf8(void *arg0, s32 arg1) {
    M2C_UNK var_r1;
    M2C_UNK var_r1_2;
    s32 temp_r0;
    s32 var_r5;
    s32 var_r6;
    u8 temp_r2;

    temp_r2 = M2C_FIELD(arg0, u8 *, 0x25D);
    var_r6  = arg1;
    if ((u32) temp_r2 < 6U) {
        var_r6 = 0;
    } else {
        temp_r0 = temp_r2 - 6;
        if (var_r6 > temp_r0) {
            var_r6 = temp_r0;
        }
    }
    var_r5 = 0;
    if ((s32) temp_r2 > 0) {
        do {
            func_020a2c30(M2C_FIELD((arg0 + (var_r5 * 4)), s32 *, 0x5C), 0x80, ((var_r5 - var_r6) * 0x16) + 0x29);
            var_r5 += 1;
        } while (var_r5 < (s32) M2C_FIELD(arg0, u8 *, 0x25D));
    }
    func_0209b994(arg0);
    if (var_r6 > 0) {
        var_r1 = 1;
    } else {
        var_r1 = 0;
    }
    func_020a3a60(M2C_FIELD(arg0, s32 *, 0x4C), var_r1);
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x4C), func_020a3aac(M2C_FIELD(arg0, s32 *, 0x4C)));
    if ((s32) (M2C_FIELD(arg0, u8 *, 0x25D) - var_r6) > 6) {
        var_r1_2 = 1;
    } else {
        var_r1_2 = 0;
    }
    func_020a3a60(M2C_FIELD(arg0, s32 *, 0x50), var_r1_2);
    func_020a3a78(M2C_FIELD(arg0, s32 *, 0x50), func_020a3aac(M2C_FIELD(arg0, s32 *, 0x50)));
    M2C_FIELD(arg0, s8 *, 0x25E) = (s8) var_r6;
}
