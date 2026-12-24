#include "m2c.h"

void func_02078930();
void func_020789f4(void *arg0, s32 arg1, s32 arg2) {
    s16 temp_r3;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    s32 temp_r7;
    s32 temp_r7_2;
    s32 temp_r7_3;
    s32 temp_r8;
    s32 var_r5;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r9;
    s32 var_r9_2;
    s32 var_r9_3;

    temp_r3 = M2C_FIELD(arg0, s16 *, 0x1E);
    var_r5  = arg1;
    switch (temp_r3) {                              /* irregular */
        case 2:
            temp_r8 = var_r5 + 1;
            if (var_r5 > temp_r8) {
                return;
            }
            temp_r7 = arg2 + 1;
            do {
                var_r9 = arg2;
                if (arg2 <= temp_r7) {
                    do {
                        func_02078930(arg0, var_r5, var_r9);
                        var_r9 += 1;
                    } while (var_r9 <= temp_r7);
                }
                var_r5 += 1;
            } while (var_r5 <= temp_r8);
            return;
        case 3:
            var_r8    = var_r5 - 1;
            temp_r7_2 = var_r5 + 1;
            if (var_r8 > temp_r7_2) {
                return;
            }
            temp_r5 = arg2 + 1;
            temp_r4 = arg2 - 1;
            do {
                var_r9_2 = temp_r4;
                if (temp_r4 <= temp_r5) {
                    do {
                        func_02078930(arg0, var_r8, var_r9_2);
                        var_r9_2 += 1;
                    } while (var_r9_2 <= temp_r5);
                }
                var_r8 += 1;
            } while (var_r8 <= temp_r7_2);
            return;
        case 5:
            var_r8_2  = var_r5 - 2;
            temp_r7_3 = var_r5 + 2;
            if (var_r8_2 > temp_r7_3) {
                return;
            }
            temp_r5_2 = arg2 + 2;
            temp_r4_2 = arg2 - 2;
            do {
                var_r9_3 = temp_r4_2;
                if (temp_r4_2 <= temp_r5_2) {
                    do {
                        func_02078930(arg0, var_r8_2, var_r9_3);
                        var_r9_3 += 1;
                    } while (var_r9_3 <= temp_r5_2);
                }
                var_r8_2 += 1;
            } while (var_r8_2 <= temp_r7_3);
            return;
        default:
            func_02078930(arg0, arg1, arg2);
            return;
    }
}
