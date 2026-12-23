/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02011b48();                            /* extern */
M2C_UNK func_02011b64();                            /* extern */
M2C_UNK func_02011ba4();                            /* extern */
M2C_UNK func_02014b28();                            /* extern */
s32 func_02018e4c();                                /* extern */
s32 func_02019fdc();                        /* extern */
s32 func_0201cf58();                                /* extern */
M2C_UNK func_0201d15c();               /* extern */
u32 func_0201d21c();                        /* extern */
s32 func_02027224();                                /* extern */
s32 func_02027228();                                /* extern */
s32 func_02064aa4();                                /* extern */
M2C_UNK func_02065c24();                            /* extern */
s32 func_02066034();                                /* extern */
M2C_UNK func_02066d50();                    /* extern */

void func_02067dac(void) {
    s32 sp0;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 var_r5;
    u32 temp_r6;
    u32 temp_r6_2;

    sp0 = 0;
loop_1:
    var_r5 = 0;
    do {
        temp_r4 = func_02019fdc(func_02018e4c(), var_r5 + 1);
        if (func_0201cf58() != 0) {
            temp_r6 = func_0201d21c(temp_r4, 1);
            if (temp_r6 > func_0201d21c(temp_r4, 0)) {
                func_0201d15c(temp_r4, 1, func_0201d21c(temp_r4, 0));
            }
            temp_r6_2 = func_0201d21c(temp_r4, 3);
            if (temp_r6_2 > func_0201d21c(temp_r4, 2)) {
                func_0201d15c(temp_r4, 3, func_0201d21c(temp_r4, 2));
            }
        }
        var_r5 += 1;
    } while (var_r5 < 6);
    func_02011b48();
    func_02011b64();
    func_02014b28();
    func_02011b48();
    func_02011ba4();
    if (func_02027224() != 0) {
        temp_r4_2 = func_02064aa4();
        func_02011b48();
        func_02011ba4();
        func_02066d50(temp_r4_2, func_02027228());
        sp0 = 1;
    } else if (sp0 != 0) {
        func_02066d50(func_02064aa4(), -1);
        sp0 = 0;
    }
    func_02064aa4();
    if (func_02066034() == 0) {
        goto loop_1;
    }
    func_02064aa4();
    func_02065c24();
    goto loop_1;
}
