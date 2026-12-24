#include "m2c.h"

void func_0204bcd0(s32 arg0, s32 arg1) {
    s32 temp_r3;
    s32 temp_r0;
    s32 var_r4;
    s32 temp_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r9;
    temp_r0 = *((void **) (((s8 *) arg0) + 0x28));
    var_r4  = 0;
    temp_r5 = *((s32 *) (((s8 *) temp_r0) + var_r4));
    var_r6  = *((void **) (((s8 *) temp_r0) + 4));
    if (temp_r5 <= 0) {
        return;
    }
    do {
        var_r7 = 0;
        if ((*((s32 *) (((s8 *) var_r6) + var_r7))) == 2) {
            var_r8 = *((void **) (((s8 *) var_r6) + 0x24));
            if (var_r8 != 0) {
            loop_5:
                var_r9 = (void *) 0;

                if (!((var_r8 != arg1) && ((temp_r3 = *((s32 *) (((s8 *) var_r8) + 0x14)), temp_r3 != 0)))) {
                    var_r7 = 1;
                } else {
                    switch (temp_r3) {
                        case 5:
                            var_r9 = *((void **) (((s8 *) var_r8) + 0x28));
                            break;

                        case 4:
                            var_r9 = *((void **) (((s8 *) var_r8) + 0x28));
                            break;

                        case 3:
                            var_r9 = *((void **) (((s8 *) var_r8) + 0x28));
                            break;
                    }

                    if (var_r9 != 0) {
                        var_r8 = *((void **) (((s8 *) var_r9) + 0x20));
                        if (var_r8 != 0) {
                            goto loop_5;
                        }
                    }
                }
            }
            if (var_r7 != 0) {
                *((s32 *) (((s8 *) var_r6) + 0)) = 3;
            }
        }
        var_r4 += 1;
        var_r6 += 0x34;
    } while (var_r4 < temp_r5);
}
