/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002008();              /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020abc14();              /* extern */
s32 func_ov059_022229cc();                  /* extern */
M2C_UNK func_ov059_0222345c();                   /* extern */
M2C_UNK func_ov059_0222346c(); /* extern */
M2C_UNK func_ov059_02223490();              /* extern */
M2C_UNK func_ov059_02223498();        /* extern */
M2C_UNK func_ov059_022234a4();         /* extern */
M2C_UNK func_ov059_02224228();              /* extern */
M2C_UNK func_ov059_02224248();        /* extern */
M2C_UNK func_ov059_02224254();              /* extern */
s32 func_ov059_022248f8();            /* extern */
extern M2C_UNK data_ov059_02228ed0;
extern M2C_UNK data_ov059_02228fe4;
extern M2C_UNK data_ov059_02229a10;

void func_ov059_02224160(s32 arg0) {
    s32 spC[2];
    s32 sp8[1];
    s32 sp0[2];
    s32 temp_r5;

    func_020abc14(spC, func_ov059_022229cc(arg0 + 0x2F0, 1));
    temp_r5 = func_ov059_022248f8(arg0, spC);
    func_02016c68(spC);
    if (temp_r5 != 0) {
        func_ov059_02224228(arg0 + 0x310, func_ov059_022229cc(arg0 + 0x2F0, 1));
        func_02002008(sp8, 2);
        func_ov059_02224248(arg0 + 0x310, sp8);
        func_ov059_0222345c(arg0 + 0x310);
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov059_02229a10));
        func_ov059_02223498(arg0 + 0x310, sp0);
        func_02002a58(sp0);
        func_ov059_0222346c(arg0 + 0x310, 2, &data_ov059_02228fe4, &data_ov059_02228ed0);
        func_ov059_02223490(arg0 + 0x310, 0);
        func_ov059_02224254(arg0 + 0x310, 1);
        func_ov059_022234a4(arg0 + 0x310, 1, 0);
    }
}
