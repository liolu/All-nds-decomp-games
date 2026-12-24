#include "m2c.h"

void func_02010a60();
s32 func_0207e73c();         /* extern */
s32 func_020997d0();                                /* extern */
extern M2C_UNK data_020eb240;
extern M2C_UNK data_020eb24c;
extern M2C_UNK data_020eb268;
extern M2C_UNK data_020eb274;
extern M2C_UNK data_020eb280;
extern M2C_UNK data_020eb29c;
extern M2C_UNK data_020eb2a8;
extern M2C_UNK data_020eb2b4;
extern M2C_UNK data_020eb2d0;
extern M2C_UNK data_020eb2dc;
extern M2C_UNK data_020eb2e8;
extern M2C_UNK data_020eb304;

s32 func_0205bca4(s32 arg0) {
    s32 sp84[32];
    s32 sp4[32];
    s32 temp_r0;

    temp_r0 = func_020997d0();
    if (temp_r0 == 0) {
        func_02010a60(sp84, &data_020eb240, &data_020eb24c, arg0, /* extra? */ &data_020eb268);
        func_02010a60(sp4, &data_020eb274, &data_020eb280, arg0, /* extra? */ &data_020eb29c);
    } else {
        func_02010a60(sp84, &data_020eb2a8, &data_020eb2b4, arg0, /* extra? */ &data_020eb2d0);
        func_02010a60(sp4, &data_020eb2dc, &data_020eb2e8, arg0, /* extra? */ &data_020eb304);
    }
    func_0207e73c(3, sp84, temp_r0);
    return func_0207e73c(7, sp4, temp_r0);
}
