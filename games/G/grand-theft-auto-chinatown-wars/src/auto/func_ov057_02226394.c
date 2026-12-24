/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
s32 func_020a2290();                  /* extern */
M2C_UNK func_020a22f4();                   /* extern */
M2C_UNK func_020af480();          /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b77d0();                                /* extern */
M2C_UNK func_020b7c58();              /* extern */
s32 func_ov057_0222651c();                          /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov057_0222aa10;
extern M2C_UNK data_ov057_0222aa28;

void func_ov057_02226394(s32 arg0) {
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov057_0222651c() != 0) {
        func_020b7c58(spC, arg0 + 0x1C);
        func_020a22f4(spC);
        func_02002008(sp8, func_020b77d0());
        if (func_020a2290(sp8, 4) != 0) {
            func_020af480(arg0, *(PAIR8 *) (&data_ov057_0222aa28));
            return;
        }
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov057_0222aa10));
        func_020b61e8(&data_021ebfe2, 5, sp0);
        func_02002a58(sp0);
    }
}
