/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558(); /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
s32 func_020a74d8();                                /* extern */
M2C_UNK func_020a7770();      /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov050_02223f8c(); /* extern */
s32 func_ov050_02225654();               /* extern */
M2C_UNK func_ov050_022259d8();                /* extern */
M2C_UNK func_ov050_02225db8();     /* extern */
M2C_UNK func_ov050_02225dec(); /* extern */
extern M2C_UNK data_ov050_0222a0e8;
extern M2C_UNK data_ov050_0222a0f4;
extern M2C_UNK data_ov050_0222b648;

void func_ov050_02225ce8(void *arg0) {
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];

    func_020af454();
    M2C_FIELD(arg0, s8 *, 0x7C) = 0;
    func_ov050_02225db8(sp18, arg0 + 0x54);
    func_ov050_02225dec(arg0, 0, sp18, 0x13);
    func_020b01b8(sp18);
    func_ov050_02225db8(sp10, arg0 + 0x4C);
    func_ov050_02225dec(arg0, 1, sp10, 0xA);
    func_020b01b8(sp10);
    func_ov050_02225db8(sp8, arg0 + 0x4C);
    func_ov050_02225dec(arg0, 2, sp8, 0xA);
    func_020b01b8(sp8);
    func_020a3818(sp20, &data_ov050_0222a0f4);
    func_020a3818(sp2C, &data_ov050_0222a0e8);
    func_ov050_02223f8c(arg0 + 0x74, sp2C, sp20);
    func_ov050_022259d8(arg0);
    func_ov050_02225654(arg0 + 0x1C, 0);
    if (func_020a74d8() != 0) {
        func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b648));
        func_020a7770(func_ov050_02225654(arg0 + 0x1C, 0), arg0 + 0x74, sp0);
        func_02002a58(sp0);
    }
}
