/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020b4c70(void *arg0, s32 arg1, s32 arg2) {
    s16 *temp_r1_2;
    s32 temp_r1;
    s32 temp_r1_3;
    s32 temp_r6;
    s32 var_r3;
    s32 var_r4;
    u16 temp_r3;
    s32 temp_r5;
    temp_r5 = arg1 * 2;
    temp_r3 = *((u16 *) (((s8 *) ((*((s32 *) (((s8 *) arg0) + 4))) + temp_r5)) + 0xE4));
    if (((u32) temp_r3) > ((u32) (temp_r3 + arg2))) {
        var_r3 = 0;
        var_r4 = 0;
        do {
            temp_r1 = *((s32 *) (((s8 *) arg0) + 4));
            var_r3 += 1;
            temp_r1_2  = (temp_r1 + var_r4) + 0xE4;
            temp_r6    = ((s32) (*((u16 *) (((s8 *) (temp_r1 + var_r4)) + 0xE4)))) >> 1;
            *temp_r1_2 = (s16) temp_r6;
            var_r4 += 2;
        } while (var_r3 < 5);
    }
    temp_r1_3 = (*((s32 *) (((s8 *) arg0) + 4))) + 0xE4;
    *((u16 *) (((s8 *) temp_r1_3) + temp_r5)) += arg2;
}
