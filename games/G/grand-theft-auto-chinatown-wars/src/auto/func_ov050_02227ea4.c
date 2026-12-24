/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a8728(); /* extern */
M2C_UNK func_020a877c();                   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov050_02227d98();        /* extern */
M2C_UNK func_ov050_02227f14();        /* extern */
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov050_0222b3f8;
extern M2C_UNK data_ov050_0222b760;

void func_ov050_02227ea4(s32 arg0) {
    s32 spC[2];
    s32 sp4[2];

    func_020af454();
    func_020a877c(&data_021ec7a8);
    func_020a8728(&data_021ec7a8, 0, 0x80, 0x20, 0xF);
    func_01fff558(spC, arg0, *(PAIR8 *) (&data_ov050_0222b760));
    func_ov050_02227d98(arg0 + 0x45C, spC);
    func_02002a58(spC);
    func_01fff558(sp4, arg0, *(PAIR8 *) (&data_ov050_0222b3f8));
    func_ov050_02227f14(arg0 + 0x4A0, sp4);
    func_02002a58(sp4);
}
