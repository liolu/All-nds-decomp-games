/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a74c8();
s32 func_01ff9590();
s32 func_020c8340();
s32 func_020c875c();
s32 func_020c87c4();
void func_020c3320();
void func_020c3464();
extern M2C_UNK data_021eca1c;
extern M2C_UNK data_027e06f8;

void func_020a1c54(s32 *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6) {
    s32 sp18;
    s32 sp14;
    s32 sp10;
    s32 spC;
    s32 temp_r0_2;
    s32 temp_r0_3;
    s32 temp_r0_4;
    s32 temp_r0_5;
    s32 var_r2;
    u32 temp_r0;

    spC     = arg3;
    sp14    = *((M2C_UNK *) ((s8 *) &data_027e06f8 + (*arg0 * 4)));
    sp18    = func_020a74c8(arg2);
    sp10    = 0;
    temp_r0 = arg4 - 2;
    if ((temp_r0 <= 4U) && (0x15 & (1 << temp_r0))) {
        sp10 = 1;
    }
    if ((arg4 == 0) || (arg4 == 2)) {
        temp_r0_2 = func_01ff9590((s32) &data_021eca1c, 0x16C);
        var_r2    = temp_r0_2;
        if (var_r2 != 0) {
            var_r2 = func_020c8340(temp_r0_2, arg1, sp18, 1, /* extra? */ (s32) (s16) arg5, /* extra? */ (s32) (s16) arg6);
        }
    } else if ((u32) (arg4 - 3) <= 1U) {
        temp_r0_3 = func_01ff9590((s32) &data_021eca1c, 0x13C);
        var_r2    = temp_r0_3;
        if (var_r2 != 0) {
            var_r2 = func_020c875c(temp_r0_3, arg1, sp18, 1, /* extra? */ (s32) (s16) arg5, /* extra? */ (s32) (s16) arg6);
        }
    } else if ((u32) (arg4 - 7) <= 1U) {
        temp_r0_4 = func_01ff9590((s32) &data_021eca1c, 0x15C);
        var_r2    = temp_r0_4;
        if (var_r2 != 0) {
            var_r2 = func_020c87c4(temp_r0_4, arg1, sp18, 1, /* extra? */ (s32) (s16) arg5, /* extra? */ (s32) (s16) arg6,
                                   /* extra? */ 1);
        }
    } else {
        temp_r0_5 = func_01ff9590((s32) &data_021eca1c, 0x15C);
        var_r2    = temp_r0_5;
        if (var_r2 != 0) {
            var_r2 = func_020c87c4(temp_r0_5, arg1, sp18, 1, /* extra? */ (s32) (s16) arg5, /* extra? */ (s32) (s16) arg6,
                                   /* extra? */ 0);
        }
    }
    M2C_FIELD(var_r2, s32 *, 0xB4) = (s32) M2C_FIELD(arg1, s32 *, 0);
    M2C_FIELD(var_r2, s32 *, 0xB8) = (s32) M2C_FIELD(arg1, s32 *, 4);
    M2C_FIELD(var_r2, s32 *, 0xBC) = (s32) M2C_FIELD(arg1, s32 *, 8);
    func_020c3320(sp14 + 0xDE8, sp14, var_r2, spC, /* extra? */ 1, /* extra? */ sp10);
    func_020c3464(sp14 + 0xDE8, 0);
}
