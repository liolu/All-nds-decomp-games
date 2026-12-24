#include "m2c.h"

void func_02010a60();
s32 func_0207e73c();             /* extern */
s32 func_020997d0();                                /* extern */
extern M2C_UNK data_020fa390;
extern M2C_UNK data_020fa39c;
extern M2C_UNK data_020fa3b4;
extern M2C_UNK data_020fa3c0;
extern M2C_UNK data_020fa3cc;
extern M2C_UNK data_020fa3e4;

s32 func_020c0de0(s32 arg0, s32 arg1, s32 arg2) {
    s32 sp8[32];
    s32 temp_r0;

    temp_r0 = func_020997d0();
    if (temp_r0 == 0) {
        func_02010a60(sp8, &data_020fa390, &data_020fa39c, arg0, /* extra? */ arg1, /* extra? */ &data_020fa3b4);
    } else {
        func_02010a60(sp8, &data_020fa3c0, &data_020fa3cc, arg0, /* extra? */ arg1, /* extra? */ &data_020fa3e4);
    }
    return func_0207e73c(arg2, sp8, temp_r0);
}
