/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020ada7c();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b61e8();   /* extern */
M2C_UNK func_ov050_02227d98();        /* extern */
s32 func_ov050_02227da4();                       /* extern */
extern M2C_UNK data_021ebfe2;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222b418;
extern M2C_UNK data_ov050_0222b420;

void func_ov050_02227d28(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    func_020ada7c(&data_021ec67c, 1, 1);
    func_01fff558(sp8, arg0, *(PAIR8 *) (&data_ov050_0222b420));
    func_ov050_02227d98(arg0 + 0x45C, sp8);
    func_02002a58(sp8);
    if (func_ov050_02227da4(arg0 + 0x8C) == 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b418));
        func_020b61e8(&data_021ebfe2, 1, sp0);
        func_02002a58(sp0);
    }
}
