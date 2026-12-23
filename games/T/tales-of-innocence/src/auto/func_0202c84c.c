/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02018e4c();                                /* extern */
s32 func_0201a058();                        /* extern */
s32 func_0201a5c8();                                /* extern */
s32 func_0201d8c4();                        /* extern */

s32 func_0202c84c(void *arg0, s32 arg1) {
    s32 sp4;
    s32 sp0;
    s32 temp_r4;
    s32 var_r4;
    s32 var_r5;
    s32 var_r6;

    sp4 = 0;
    func_02018e4c();
    sp0 = func_0201a5c8();
    switch (arg1) {                                 /* irregular */
        case 11:
            var_r6 = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x61C) > 0) {
            loop_4:
                if (sp0 & (1 << var_r6)) {
                    temp_r4 = func_0201a058(func_02018e4c(), var_r6);
                    var_r5  = 1;
                loop_6:
                    if ((var_r5 != 6) && (var_r5 != 7) && (func_0201d8c4(temp_r4, var_r5) != 0)) {
                        sp4 = 1;
                    } else {
                        var_r5 += 1;
                        if (var_r5 < 8) {
                            goto loop_6;
                        }
                    }
                    if (sp4 == 0) {
                        goto block_12;
                    }
                } else {
                block_12:
                    var_r6 += 1;
                    if (var_r6 >= (s32) M2C_FIELD(arg0, s32 *, 0x61C)) {

                    } else {
                        goto loop_4;
                    }
                }
            }
            break;
        case 12:
            var_r4 = 0;
            if ((s32) M2C_FIELD(arg0, s32 *, 0x61C) > 0) {
            loop_16:
                if ((sp0 & (1 << var_r4)) && (func_0201d8c4(func_0201a058(func_02018e4c(), var_r4), 6) != 0)) {
                    sp4 = 1;
                } else {
                    var_r4 += 1;
                    if (var_r4 >= (s32) M2C_FIELD(arg0, s32 *, 0x61C)) {

                    } else {
                        goto loop_16;
                    }
                }
            }
            break;
        default:
            sp4 = 1;
            break;
    }
    return sp4;
}
