#include "m2c.h"

M2C_UNK func_020152fc();                     /* extern */
M2C_UNK func_02016cec();            /* extern */
s32 func_0201f6d4();                /* extern */
s32 func_0201f71c();                /* extern */
s32 func_020477e4();                                /* extern */
M2C_UNK func_020763a0(); /* extern */
M2C_UNK func_02076b98();                      /* extern */
M2C_UNK func_02076bbc();                            /* extern */
M2C_UNK func_02076c14();             /* extern */
M2C_UNK func_02076e5c();             /* extern */
M2C_UNK func_02076f14();             /* extern */
s32 func_020776ec();                          /* extern */
s32 func_02077770();                          /* extern */
M2C_UNK func_020777a0();             /* extern */
s32 func_020969b8();                          /* extern */
M2C_UNK func_02096ae8();                      /* extern */
extern M2C_UNK func_02075cc8;

s32 func_02075a2c(void *arg0) {
    s32 var_r4;

    var_r4 = 1;
    if (func_0201f6d4(0, 0x40) != 0) {
        func_02076b98(arg0);
        func_02076e5c(arg0, 0);
        if (func_020776ec(arg0) == 0) {
            func_02076c14(arg0, 0);
            func_02096ae8(arg0);
            func_020777a0(arg0, 0);
            var_r4 = 2;
        } else {
            func_02076bbc(arg0);
        }
    } else if (func_0201f6d4(0, 0x80) != 0) {
        if (func_02077770(arg0) == 1) {
            func_02076b98(arg0);
            func_02076e5c(arg0, 1);
            if (func_020776ec(arg0) == 0) {
                func_02076c14(arg0, 1);
                func_02096ae8(arg0);
                func_020777a0(arg0, 1);
                var_r4 = 2;
            } else {
                func_02076bbc(arg0);
            }
        } else {
            func_02076f14(arg0, 2);
            func_02096ae8(arg0);
            var_r4 = 3;
        }
    } else if (func_0201f6d4(0, 0x20) != 0) {
        func_02076f14(arg0, 0);
        func_02096ae8(arg0);
        var_r4 = 3;
    } else if (func_0201f6d4(0, 0x10) != 0) {
        func_02076f14(arg0, 1);
        func_02096ae8(arg0);
        var_r4 = 3;
    } else if (func_0201f71c(0, 0x800) != 0) {
        func_020152fc(1);
        func_02016cec(1, 4);
        func_020763a0(arg0, &func_02075cc8, 5, 0, 1, 3);
        var_r4 = 0xD;
    } else if ((func_0201f71c(0, 1) != 0) && (func_020477e4() != 0)) {
        var_r4 = func_020969b8(arg0);
        func_020152fc(0);
        M2C_FIELD(arg0, s32 *, 0x2A0C) = 0;
    }
    return var_r4;
}
