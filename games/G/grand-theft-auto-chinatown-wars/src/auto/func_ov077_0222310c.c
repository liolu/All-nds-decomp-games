/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a75c0();           /* extern */
M2C_UNK func_020a7600(); /* extern */
M2C_UNK func_020a7628(); /* extern */
M2C_UNK func_020a7674(); /* extern */
M2C_UNK func_020af480();       /* extern */
M2C_UNK func_020b8b98();           /* extern */
s32 func_ov077_02223210();                          /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov077_02226a50;
extern M2C_UNK data_ov077_02226cc8;
extern M2C_UNK data_ov077_02227070;
extern M2C_UNK data_ov077_02227078;
extern M2C_UNK data_ov077_02227080;
extern M2C_UNK data_ov077_02227088;
extern M2C_UNK data_ov077_02227090;

void func_ov077_0222310c(void *arg0) {
    s32 sp34[3];
    s32 sp2C[2];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14[1];
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];

    if (func_ov077_02223210() != 0) {
        func_01fff558(sp2C, arg0, *(PAIR8 *) (&data_ov077_02226cc8));
        func_020a75c0(arg0 + 0x1C, sp2C);
        func_02002a58(sp2C);
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov077_02227090));
        func_02002008(sp28, 0x64);
        func_020a7600(arg0 + 0x1C, &data_021ec67c, sp28, sp20);
        func_02002a58(sp20);
        func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov077_02227088));
        func_020b8b98(arg0 + 0x1C, sp18);
        func_02002a58(sp18);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov077_02227080));
        func_02002008(sp14, 0x32);
        func_020a3818(sp34, &data_ov077_02226a50);
        func_020a7674(&data_021ec67c, sp34, sp14, spC);
        func_02002a58(spC);
        if (M2C_FIELD(arg0, u8 *, 0x49) == 0) {
            func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov077_02227078));
            func_02001970(sp8, 0x1E000);
            func_020a7628(arg0 + 0x1C, &data_021ec67c, sp8, sp0);
            func_02002a58(sp0);
        }
    } else {
        func_020af480(arg0, *(PAIR8 *) (&data_ov077_02227070));
    }
}
