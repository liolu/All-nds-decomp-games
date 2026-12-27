#include "m2c.h"

M2C_UNK func_0203238c();                    /* extern */
s32 func_0208394c();                      /* extern */
M2C_UNK func_020979f0();       /* extern */
s32 func_02097df0();               /* extern */
M2C_UNK func_02098c08();       /* extern */
s32 func_020a00a8();          /* extern */
s32 func_020a00f8();          /* extern */
M2C_UNK func_020a0148();           /* extern */
M2C_UNK func_020a0198();           /* extern */
extern s32 data_020f57c0;
extern s32 data_020f57c4;

void func_0209fd7c(M2C_UNK arg0) {
    s32 sp0;
    s32 temp_r5;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;
    s32 var_r8;
    s32 var_r8_2;
    s32 var_r8_3;
    s32 var_r9;
    s32 var_r9_2;

    var_r6 = 0;
    sp0    = 0;
    var_r7 = func_0208394c(data_020f57c4, &sp0);
    if (var_r7 == 0) {
        return;
    }
    var_r5 = 0;
loop_3:
    var_r8 = 0;
loop_4:
    if ((func_020a00a8(arg0, var_r5, var_r8, sp0) == 0) ||
        (func_020a0148(arg0, var_r5, var_r8), var_r7 -= 3, var_r6 = 1, (var_r7 > 0))) {
        var_r8 += 1;
        if (var_r8 >= 0xF) {
            var_r8_2 = 0;
        loop_8:
            var_r9 = 0;
        loop_9:
            if ((func_020a00f8(arg0, var_r9, var_r8_2, sp0) == 0) ||
                (func_020a0198(arg0, var_r9, var_r8_2), var_r7 -= 3, var_r6 = 1, (var_r7 > 0))) {
                var_r9 += 1;
                if (var_r9 >= 3) {
                    var_r8_2 += 3;
                    if (var_r8_2 > 0xC) {
                        var_r5 += 3;
                        if (var_r5 >= 0x2A) {
                            var_r8_3 = 0;
                        loop_15:
                            var_r9_2 = 0;
                        loop_16:
                            temp_r5 = (0xE - var_r9_2) * 0x2A;
                            if ((func_02097df0(arg0, var_r8_3 + temp_r5, sp0) == 0) ||
                                (func_02098c08(arg0, var_r8_3 + temp_r5, -1), func_020979f0(arg0, var_r8_3 + temp_r5, -1),
                                 var_r7 -= 1, var_r6 = 1, (var_r7 > 0))) {
                                var_r9_2 += 1;
                                if (var_r9_2 >= 0xF) {
                                    var_r8_3 += 1;
                                    if (var_r8_3 < 0x2A) {
                                        goto loop_15;
                                    }
                                } else {
                                    goto loop_16;
                                }
                            }
                        } else {
                            goto loop_3;
                        }
                    } else {
                        goto loop_8;
                    }
                } else {
                    goto loop_9;
                }
            }
        } else {
            goto loop_4;
        }
    }
    func_0203238c(data_020f57c0, var_r6);
}
