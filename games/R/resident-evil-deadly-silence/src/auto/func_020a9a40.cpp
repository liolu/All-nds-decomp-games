/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
s32 func_01ffbe38(...);
M2C_UNK func_0209fbf0(...);
extern M2C_UNK data_027e009c;

void func_020a9a40(s8 *arg0) {
    s32 temp_r9;
    s32 temp_r8;
    s16 temp_r7;
    s16 temp_r6;
    s32 temp_r5;
    s32 temp_r4;
    s32 temp_r0;
    s32 var_r1;
    s32 temp_r0_2;
    s32 var_r1_2;

    temp_r9 = (s32) (M2C_FIELD(arg0, s32 *, 0x30));
    temp_r8 = (s32) (M2C_FIELD(arg0, s32 *, 0x38));
    temp_r7 = (s16) (M2C_FIELD(arg0, s16 *, 0x3C));
    temp_r6 = (s16) (M2C_FIELD(arg0, s16 *, 0x40));
    func_0209fbf0(1);
    temp_r5                      = (s32) (M2C_FIELD(&data_027e009c, s32 *, 0x14));
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r5);
    M2C_FIELD(arg0, s16 *, 0x3C) = (s16) ((s16) temp_r9);
    temp_r4                      = (s32) (M2C_FIELD(&data_027e009c, s32 *, 0x1C));
    M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_r4);
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) ((s16) temp_r8);
    func_01ffbe38(arg0 + 0x30, (s32) M2C_FIELD(M2C_FIELD(arg0, s8 **, 0xC), u16 *, 0xA));
    temp_r0 = (s32) (M2C_FIELD(arg0, s32 *, 0x30));
    if (temp_r0 == temp_r5) {
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) (temp_r9);
    } else {
        var_r1 = (s32) (temp_r0 - temp_r5);
        if (var_r1 > 0x40) {
            var_r1 = (s32) (0x40);
        } else if (var_r1 < -0x40) {
            var_r1 = (s32) (-0x40);
        }
        M2C_FIELD(arg0, s32 *, 0x30) = (s32) ((s32) (var_r1 + temp_r9));
    }
    temp_r0_2 = (s32) (M2C_FIELD(arg0, s32 *, 0x38));
    if (temp_r0_2 == temp_r4) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) (temp_r8);
    } else {
        var_r1_2 = (s32) (temp_r0_2 - temp_r4);
        if (var_r1_2 > 0x40) {
            var_r1_2 = (s32) (0x40);
        } else if (var_r1_2 < -0x40) {
            var_r1_2 = (s32) (-0x40);
        }
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) ((s32) (var_r1_2 + temp_r8));
    }
    M2C_FIELD(arg0, s16 *, 0x3C) = (s16) (temp_r7);
    M2C_FIELD(arg0, s16 *, 0x40) = (s16) (temp_r6);
}
}
