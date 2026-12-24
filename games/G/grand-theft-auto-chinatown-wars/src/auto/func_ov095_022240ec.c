/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02001970();              /* extern */
M2C_UNK func_02001c34(); /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020a6cf8();           /* extern */
M2C_UNK func_020a6e68(); /* extern */
M2C_UNK func_020a7d34();                   /* extern */
M2C_UNK func_020abc14();           /* extern */
M2C_UNK func_020b400c();           /* extern */
M2C_UNK func_020b439c(); /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_020bd560(); /* extern */
M2C_UNK func_ov095_022241fc();                /* extern */
s32 func_ov095_0222422c(); /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov095_02228e18;

void func_ov095_022240ec(void *arg0) {
    s32 sp68[3];
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp3C[2];
    s32 sp34[2];
    s32 sp30[1];
    s32 sp2C[1];
    s32 sp28[1];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp14[2];
    s32 spC[2];
    s32 temp_r5;

    if (M2C_FIELD(arg0, u8 *, 0x9C) == 0) {
        func_020b400c(sp3C, arg0 + 0x1C);
        func_020b400c(sp34, arg0 + 0x4C);
        temp_r5 = func_ov095_0222422c(arg0, sp3C, sp34, 0x2D, 0x3C);
        func_020a2660(sp34);
        func_020a2660(sp3C);
        if (temp_r5 != 0) {
            func_ov095_022241fc(arg0 + 0x80);
            func_020abc14(sp20, arg0 + 0x24);
            func_02002008(sp28, 0);
            func_02002008(sp2C, 8);
            func_02002008(sp30, 0);
            func_02001c34(sp5C, sp30, sp2C, sp28);
            func_020a6e68(sp68, arg0 + 0x1C, sp5C);
            func_020a6cf8(sp50, arg0 + 0x4C);
            func_02001970(sp1C, 0x1000);
            func_020bd560(sp14, &data_021ebfe9, sp68, sp50, sp20, sp1C);
            func_020a7d34(sp14);
            func_02016c68(sp20);
            func_020a6cf8(sp44, arg0 + 0x1C);
            func_020b439c(&data_021ebfe8, 0x32D, 0x7F, 0x32, sp44, 0, 1);
        }
    }
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov095_02228e18));
    func_020b61e8(&data_021ebfe2, 1, spC);
    func_02002a58(spC);
}
