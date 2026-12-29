/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"
extern "C" {
void func_020cc0d4(...);
extern M2C_UNK data_0213b890;

void func_020cc1d0(void) {
    s32 temp_r0;
    s32 temp_r1;
    s32 var_r5;
    s32 var_r2;
    s32 var_r4;
    s32 var_r1;

    var_r1              = (s32) (0);
    *(s32 *) 0x04000440 = 0;
    *(s32 *) 0x04000454 = 0;
    *(s32 *) 0x04000440 = 2;
    var_r4              = (s32) (-1);
    *(s32 *) 0x04000454 = 0;
    *(s32 *) 0x04000480 = 0x7FFF;
    var_r2              = (s32) (-1);
    var_r5              = (s32) (0);
    *(s32 *) 0x040004A4 = 0xCF;
    do {
        if (M2C_FIELD((M2C_FIELD(&data_0213b890, s32 *, 0x4C) + (var_r5 * 4)), s16 *, 0x450) != -1) {
            if (var_r1 != 0) {
                var_r4 = (s32) (var_r5);
            } else {
                var_r2 = (s32) (var_r5);
            }
            var_r1 = (s32) ((var_r1 + 1) & 1);
        } else {
            var_r1 = (s32) (0);
            var_r4 = (s32) (-1);
            var_r2 = (s32) (-1);
        }
        if ((var_r2 != -1) && (var_r1 == 0)) {
            temp_r1 = (s32) (M2C_FIELD(&data_0213b890, s32 *, 0x4C) + (var_r2 * 4));
            temp_r0 = (s32) (M2C_FIELD(&data_0213b890, s32 *, 0x4C) + (var_r4 * 4));
            func_020cc0d4((s32) M2C_FIELD(temp_r1, s16 *, 0x450), (s32) M2C_FIELD(temp_r1, s16 *, 0x452),
                          (s32) M2C_FIELD(temp_r0, s16 *, 0x450), (s32) M2C_FIELD(temp_r0, s16 *, 0x452));
            var_r2 = (s32) (var_r4);
            var_r1 = (s32) (1);
        }
        var_r5 += 1;
    } while (var_r5 < 2);
}
}
