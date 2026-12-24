#include "m2c.h"

void func_020b38c4(s32 arg0, s16 arg1) {
    s32 temp_r1;
    s32 temp_r2;
    s32 temp_r3;

    temp_r3 = arg1 * 0x2E;
    temp_r2 = arg0 + 8;
    if (*(s16 *) ((s8 *) temp_r2 + temp_r3) == 1) {
        temp_r1 = arg0 + 0xA;
        if (*(s8 *) ((s8 *) temp_r1 + temp_r3) == 0) {
            *(s16 *) ((s8 *) temp_r2 + temp_r3) = 0;
            *(s8 *) ((s8 *) temp_r1 + temp_r3)  = 1;
        }
    }
}
