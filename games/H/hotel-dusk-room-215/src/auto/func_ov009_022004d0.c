#include "m2c.h"

void func_ov009_022004d0(s32 arg0, s32 *arg1, s32 *arg2) {
    s32 i;
    s32 j;

    for (i = 0; i < 0x10; i++) {
        for (j = 0; j < 3; j++) {
            arg2[j] = arg1[j];
        }
        arg1 += 3;
        arg2 += 3;
    }
}
