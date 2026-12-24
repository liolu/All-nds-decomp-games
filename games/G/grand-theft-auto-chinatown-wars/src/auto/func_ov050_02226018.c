/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

typedef struct {
    s32 a;
    s32 b;
} PAIR8;
M2C_UNK func_01fff558();    /* extern */
M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a1664();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7808();   /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_ov050_02223f8c(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_0222a0d0;
extern M2C_UNK data_ov050_0222a0dc;
extern M2C_UNK data_ov050_0222a178;
extern M2C_UNK data_ov050_0222a184;
extern M2C_UNK data_ov050_0222a190;
extern M2C_UNK data_ov050_0222a19c;
extern M2C_UNK data_ov050_0222b640;

void func_ov050_02226018(s32 arg0) {
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp14[3];
    s32 sp8[3];
    s32 sp0[2];

    func_020af454();
    func_020a3818(sp38, &data_ov050_0222a184);
    func_020a3818(sp44, &data_ov050_0222a178);
    func_ov050_02223f8c(arg0 + 0x5C, sp44, sp38);
    func_020a3818(sp20, &data_ov050_0222a19c);
    func_020a3818(sp2C, &data_ov050_0222a190);
    func_ov050_02223f8c(arg0 + 0x64, sp2C, sp20);
    func_020a1664(arg0 + 0x5C, 1);
    func_020a1664(arg0 + 0x64, 1);
    func_020a3818(sp8, &data_ov050_0222a0dc);
    func_020a3818(sp14, &data_ov050_0222a0d0);
    func_ov050_02223f8c(arg0 + 0x6C, sp14, sp8);
    func_01fff558(sp0, arg0, *(PAIR8 *) (&data_ov050_0222b640));
    func_020a7808(&data_021ec67c, arg0 + 0x6C, sp0);
    func_02002a58(sp0);
}
