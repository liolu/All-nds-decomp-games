/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020a8364();
s32 func_0201d558();
s32 func_0201d714();
s32 func_0201d604();
void func_020055f8();
void func_02005684();
s32 func_02004b6c();
s32 func_02004a80();
void func_020a8340();
extern M2C_UNK data_021ec7a8;
extern s32 data_027e06f4;
extern M2C_UNK data_027e06f8;

void func_0209f660(s32 arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp80[32];
    s32 sp60[8];
    s32 sp40[8];
    s32 sp38[2];
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 temp_r0_2;
    s32 temp_r2;
    s32 temp_r2_2;
    s32 var_r1;
    u32 temp_r0;

    if (arg3 == M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C)) {
        temp_r0 = arg2 - 0x19;
        var_r1  = 0;
        switch (temp_r0) {
            case 0:
                var_r1 = 0x27A;
                break;
            case 1:
                var_r1 = 0x27B;
                break;
            case 2:
                var_r1 = 0x27D;
                break;
            case 3:
                var_r1 = 0x279;
                break;
            case 4:
                var_r1 = 0x27C;
                break;
        }
        if (var_r1 != 0) {
            func_020a8364((s32) &data_021ec7a8, var_r1, 0, 0x96, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 1);
        }
    }
    if ((arg2 == 0x19) && (arg3 != M2C_FIELD(*((M2C_UNK *) ((s8 *) &data_027e06f8 + (data_027e06f4 * 4))), s32 *, 0xE7C))) {
        temp_r0_2 = func_0201d714(func_0201d558(), (s32) (u16) arg3);
        if (temp_r0_2 != 0) {
            temp_r2                   = func_0201d604(temp_r0_2);
            (*(s32 **) sp20)          = sp60;
            M2C_FIELD(sp20, s32 *, 4) = 0x10;
            func_020055f8((s32) sp38, (s32) sp20, temp_r2, 0x10);
            (*(s32 **) sp18)          = sp40;
            M2C_FIELD(sp18, s32 *, 4) = 0x10;
            func_02005684((s32) sp30, (s32) sp18, (s32) sp60, 0x10);
            temp_r2_2 = func_02004a80(func_02004b6c(), 0x2C1, (s32) sp40, 0, /* extra? */ 0, /* extra? */ 0, /* extra? */ 0);
            (*(s32 **) sp10)          = sp80;
            M2C_FIELD(sp10, s32 *, 4) = 0x40;
            func_020055f8((s32) sp28, (s32) sp10, temp_r2_2, 0x40);
            func_020a8340((s32) &data_021ec7a8, (s32) sp80, 0, 0x96, /* extra? */ 0, /* extra? */ 0, /* extra? */ 1,
                          /* extra? */ 1);
        }
    }
}
