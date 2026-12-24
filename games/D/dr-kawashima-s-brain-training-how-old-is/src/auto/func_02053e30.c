/* compiler: 1.2/sp3 */
#include "m2c.h"

void func_02007b24();
M2C_UNK func_02052f30();                    /* extern */

s32 func_02053e30(s32 arg0) {
    s32 sp4;
    s32 sp0;
    s32 var_r1;
    s32 var_r9;
    u32 var_r3;
    s32 var_r0;
    s32 var_r2;
    s32 var_r8;

    var_r9 = 0;
    if ((s32) M2C_FIELD(arg0, s32 *, 0) > 0) {
        sp0 = 0;
        sp4 = 0;
        do {
            var_r8                         = M2C_FIELD(arg0, s32 *, 4) + var_r9 * 0x370;
            M2C_FIELD(var_r8, s8 *, 0x36C) = 1;
            func_02052f30(arg0, var_r9);
            M2C_FIELD(var_r8, s8 *, 0x36C) = (s8) sp0;
            M2C_FIELD(var_r8, s32 *, 4)    = var_r9 * 0x10000;
            M2C_FIELD(var_r8, s8 *, 0x36D) = (s8) sp0;
            M2C_FIELD(var_r8, s8 *, 0x36F) = (s8) sp0;
            func_02007b24(var_r8 + 0x1CC, sp0, 0xC);
            var_r1 = sp4;
            var_r0 = var_r8 + 0x1E4;
        loop_3:
            M2C_FIELD(var_r8, void **, 0x1CC) = (void *) (var_r0);
            var_r1 += 1;
            M2C_FIELD(var_r8, s32 *, 0x1D0) = 4;
            var_r0 += 8;
            var_r8 += 0xC;
            if (var_r1 < 2) {
                goto loop_3;
            }
            var_r9 += 1;
        } while (var_r9 < (s32) M2C_FIELD(arg0, s32 *, 0));
    }
    var_r2 = arg0 + 0xE8;
    var_r3 = 0;
    do {
        M2C_FIELD(var_r2, s32 *, 8) = -1;
        var_r3 += 1;
        M2C_FIELD(var_r2, s8 *, 0x10) = 0;
        var_r2 += 0x14;
    } while (var_r3 < 0x10U);
    M2C_FIELD(arg0, s8 *, 0x234)  = 0;
    M2C_FIELD(arg0, s32 *, 0xC)   = -1;
    M2C_FIELD(arg0, s32 *, 0x230) = 0;
    M2C_FIELD(arg0, s32 *, 0x228) = 0;
    M2C_FIELD(arg0, s32 *, 0x22C) = 0;
    return 0;
}
