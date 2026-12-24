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
M2C_UNK func_020a173c(); /* extern */
M2C_UNK func_020a6e68(); /* extern */
s32 func_020a6f30();                       /* extern */
M2C_UNK func_020a75c0();        /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
s32 func_020b7774();                        /* extern */
s32 func_020c0548();                       /* extern */
s32 func_ov000_022044f4();                    /* extern */
M2C_UNK func_ov000_022044fc();                /* extern */
M2C_UNK func_ov000_0220475c();                /* extern */
M2C_UNK func_ov000_02204fa4();                /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02216c1c;
extern M2C_UNK data_ov000_02216c24;

void func_ov000_022043d4(void *arg0) {
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp1C[1];
    s32 sp18[1];
    s32 sp14[1];
    s32 sp10[1];
    s32 spC[1];
    s32 sp8[1];
    s32 sp0[2];

    func_020af454();
    if (func_020a6f30(&data_021ec67c) != 0) {
        func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov000_02216c24));
        func_020a75c0(&data_021ec67c, sp20);
        func_02002a58(sp20);
    }
    if (func_020c0548(&data_021ebfe9) > 2) {
        func_02001970(sp10, 0x32000);
        func_02001970(spC, 0x32000);
        func_02001970(sp8, 0x32000);
        func_02001c34(sp28, sp10, spC, sp8);
        func_02002008(sp14, 0);
        func_02002008(sp18, 4);
        func_02002008(sp1C, 0);
        func_02001c34(sp34, sp1C, sp18, sp14);
        func_020a6e68(sp40, &data_021ec67c, sp34);
        func_020a173c(arg0 + 0x1C, sp40, sp28);
        if (func_020b7774(0, 5) == 0) {
            func_ov000_0220475c(arg0);
        }
        if (func_020b7774(0, 7) == 0) {
            func_ov000_02204fa4(arg0);
        }
        if ((0x20 & M2C_FIELD(arg0, s32 *, 0x24)) && (func_ov000_022044f4(arg0 + 0x134) == 0) &&
            (func_020b7774(0, 0x64) == 1)) {
            func_ov000_022044fc(arg0 + 0x134);
        }
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov000_02216c1c));
    func_020b61e8(&data_021ebfe2, 0x3C, sp0);
    func_02002a58(sp0);
}
