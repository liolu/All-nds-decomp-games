/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
extern "C" {
void func_01ff80c4(...);
extern s8 data_02168a28;

void func_020dc22c(s32 arg0) {
    s32 sp0;
    s32 *var_r7;
    s32 *var_r6;
    s32 var_r3;
    s32 var_r4;
    s32 *var_r5;

    var_r3                        = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x184) = (s32) (0);
    M2C_FIELD(arg0, s16 *, 0x1A0) = (s16) (0xDE);
    M2C_FIELD(arg0, s16 *, 0x1A2) = (s16) (0x7F39);
    M2C_FIELD(arg0, s16 *, 0x18C) = (s16) (0);
    M2C_FIELD(arg0, s8 *, 0x19E)  = (s8) (0x11);
    M2C_FIELD(arg0, s8 *, 0x1A4)  = (s8) (0);
    M2C_FIELD(arg0, s16 *, 0x1A6) = (s16) (0x38);
    M2C_FIELD(arg0, s32 *, 0x188) = (s32) (0);
    sp0                           = (s32) (arg0);
    var_r4                        = (s32) (arg0);
    sp0                           = (s32) (arg0 + 0xC);
    var_r7                        = (s32 *) (arg0 + 8);
    var_r6                        = (s32 *) (arg0 + 0xCC);
    var_r5                        = (s32 *) (arg0 + 0xC8);
    do {
        M2C_FIELD((arg0 + var_r3), s8 *, 0x18E) = (s8) (0);
        M2C_FIELD(var_r4, s32 *, 0xC)           = (s32) (0);
        M2C_FIELD(var_r4, s32 *, 8)             = (s32) ((s32) * (M2C_UNK *) sp0);
        var_r3 += 1;
        M2C_FIELD(var_r4, s32 *, 4)    = (s32) ((s32) *var_r7);
        M2C_FIELD(var_r4, s32 *, 0xCC) = (s32) (0);
        M2C_FIELD(var_r4, s32 *, 0xC8) = (s32) ((s32) *var_r6);
        M2C_FIELD(var_r4, s32 *, 0xC4) = (s32) ((s32) *var_r5);
        var_r4 += 0xC;
        sp0 += 0xC;
        var_r7 = (s32 *) ((s32 *) ((s8 *) var_r7 + 0xC));
        var_r6 = (s32 *) ((s32 *) ((s8 *) var_r6 + 0xC));
        var_r5 = (s32 *) ((s32 *) ((s8 *) var_r5 + 0xC));
    } while (var_r3 < 0x10);
    data_02168a28 = 0x36;
    func_01ff80c4(arg0, 0);
}
}
