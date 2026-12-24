/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov025_02221174();                   /* extern */
s32 func_ov025_02221a6c();                       /* extern */
M2C_UNK func_ov025_02221ed4();        /* extern */
M2C_UNK func_ov025_02221ee0();        /* extern */
M2C_UNK func_ov025_02221eec();        /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_ov025_022250b0;
extern M2C_UNK data_ov025_02225200;
extern M2C_UNK data_ov025_02225208;
extern M2C_UNK data_ov025_02225210;
extern M2C_UNK data_ov025_02225220;
extern M2C_UNK data_ov025_02225228;
extern M2C_UNK data_ov025_02225230;

void func_ov025_02221dc4(s32 arg0) {
    s32 sp30[2];
    s32 sp28[2];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    if (func_ov025_02221a6c(arg0 + 0x28) == 0) {
        func_ov025_02221174(arg0 + 0x28);
    }
    func_01fff558(sp30, arg0, *(PAIR8 *) (&data_ov025_02225230));
    func_020b61e8(&data_021ebfe2, 0xF, sp30);
    func_02002a58(sp30);
    func_01fff558(sp28, arg0, *(PAIR8 *) (&data_ov025_02225228));
    func_020b61e8(&data_021ebfe2, 0x1E, sp28);
    func_02002a58(sp28);
    func_01fff558(sp20, arg0, *(PAIR8 *) (&data_ov025_02225220));
    func_020b61e8(&data_021ebfe2, 0x2D, sp20);
    func_02002a58(sp20);
    func_01fff558(sp18, arg0, *(PAIR8 *) (&data_ov025_022250b0));
    func_020b61e8(&data_021ebfe2, 0x3C, sp18);
    func_02002a58(sp18);
    if (func_ov025_02221a6c(arg0 + 0x28) != 0) {
        func_01fff558(sp10, arg0, *(PAIR8 *) (&data_ov025_02225210));
        func_ov025_02221ed4(arg0 + 0x28, sp10);
        func_02002a58(sp10);
        func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov025_02225208));
        func_ov025_02221ee0(arg0 + 0x28, sp8);
        func_02002a58(sp8);
        return;
    }
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov025_02225200));
    func_ov025_02221eec(arg0 + 0x28, sp0);
    func_02002a58(sp0);
}
