/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020bf128();        /* extern */
M2C_UNK func_020bf1c0(); /* extern */
M2C_UNK func_020bf1e4();              /* extern */
M2C_UNK func_020bf1f8();              /* extern */
M2C_UNK func_020bfa7c();              /* extern */
s32 func_020c0534();                       /* extern */
M2C_UNK func_ov098_02225c60();   /* extern */
M2C_UNK func_ov098_0222cb68();                   /* extern */
M2C_UNK func_ov098_0222cc30();                   /* extern */
M2C_UNK func_ov098_0222cce4();        /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov098_0222e2e8;
extern M2C_UNK data_ov098_0222e770;
extern M2C_UNK data_ov098_0222e990;
extern M2C_UNK data_ov098_0222e998;

void func_ov098_0222caac(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_02016cf0(arg0, &data_ov098_0222e990);
    func_02004c58(&data_ov098_0222e998);
    if (func_020c0534(&data_021ebfe9) != 0) {
        func_ov098_0222cb68(arg0);
        func_ov098_0222cc30(arg0);
        func_ov098_02225c60(&data_ov000_02219fc8, 3, 0);
        func_ov098_02225c60(&data_ov000_02219fc8, 2, 0);
        func_020bf1f8(&data_021ebfe9, 0);
        func_020bfa7c(&data_021ebfe9, 0);
        func_020bf1e4(&data_021ebfe9, 0);
        func_020bf1c0(&data_021ebfe9, 0, 0, 0, 0);
        func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov098_0222e770));
        func_020bf128(&data_021ebfe9, spC);
        func_02002a58(spC);
        return;
    }
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov098_0222e2e8));
    func_ov098_0222cce4(arg0 + 0x310, sp4);
    func_02002a58(sp4);
}
