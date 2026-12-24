/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov055_02227dc8();        /* extern */
s32 func_ov055_02228024();                  /* extern */
s32 func_ov055_022284a4();                  /* extern */
M2C_UNK func_ov055_02228be8(); /* extern */
M2C_UNK func_ov055_02228c08();        /* extern */
M2C_UNK func_ov055_02228c14(); /* extern */
M2C_UNK func_ov055_02228c1c(); /* extern */
M2C_UNK func_ov055_02228c54();   /* extern */
M2C_UNK func_ov055_022290e8(); /* extern */
M2C_UNK func_ov055_022294f8();   /* extern */
M2C_UNK func_ov055_02229544();              /* extern */
extern M2C_UNK data_ov055_0222bfb8;
extern s32 data_ov055_0222c07c;
extern M2C_UNK data_ov055_0222c0f4;
extern M2C_UNK data_ov055_0222c154;
extern M2C_UNK data_ov055_0222c160;
extern M2C_UNK data_ov055_0222c16c;
extern M2C_UNK data_ov055_0222c178;
extern M2C_UNK data_ov055_0222c184;
extern M2C_UNK data_ov055_0222c2a4;
extern M2C_UNK data_ov055_0222c2c8;
extern M2C_UNK data_ov055_0222c2e0;
extern M2C_UNK data_ov055_0222c45c;
extern M2C_UNK data_ov055_0222c570;
extern M2C_UNK data_ov055_0222cef4;

void func_ov055_02229344(s32 arg0, s32 arg1) {
    s32 sp70[3];
    s32 sp64[3];
    s32 sp58[3];
    s32 sp4C[3];
    s32 sp40[3];
    s32 sp34[3];
    s32 sp28[3];
    s32 sp20[2];
    s32 sp18[2];
    s32 sp14;
    s32 sp10;
    s32 temp_r0;
    s32 var_r7;
    s32 temp_r4;

    sp10    = arg0;
    temp_r4 = arg1 * 0xC;
    func_020a3818(sp70, (s8 *) &data_ov055_0222c45c + temp_r4);
    func_ov055_02228be8(func_ov055_02228024(sp10 + 0x1C, arg1), sp70, 0, 0);
    func_ov055_02228c08(func_ov055_02228024(sp10 + 0x1C, arg1), &data_ov055_0222c184);
    func_ov055_02228c14(func_ov055_02228024(sp10 + 0x1C, arg1), &data_ov055_0222cef4, &data_ov055_0222c2c8,
                        &data_ov055_0222c2e0);
    func_020a3818(sp64, (s8 *) &data_ov055_0222c570 + temp_r4);
    func_ov055_02228c1c(func_ov055_02228024(sp10 + 0x1C, arg1), sp64,
                        *((M2C_UNK *) ((s8 *) &data_ov055_0222c0f4 + (arg1 * 4))), 6);
    sp14   = sp10;
    var_r7 = 0;
    sp14   = sp10 + 0x1C;
    do {
        func_020a3818(sp58, ((M2C_UNK *) ((s8 *) &data_ov055_0222c2a4 + var_r7 * 0xC)));
        func_ov055_02228c54(func_ov055_02228024(sp14, arg1), sp58, *((s32 *) ((s8 *) &data_ov055_0222c07c + var_r7 * 4)));
        var_r7 += 1;
    } while (var_r7 < 3);
    func_ov055_02227dc8(sp20, func_ov055_022284a4(sp10 + 0x4B4C, 1));
    func_020a3818(sp4C, &data_ov055_0222c154);
    func_ov055_022290e8(func_ov055_02228024(sp10 + 0x1C, arg1), 0, sp20, sp4C, 0x73, 1, 1, -1);
    func_020b01b8(sp20);
    func_ov055_02227dc8(sp18, func_ov055_022284a4(sp10 + 0x4B4C, 0));
    func_020a3818(sp40, &data_ov055_0222c160);
    func_ov055_022290e8(func_ov055_02228024(sp10 + 0x1C, arg1), 0, sp18, sp40, 0xF5, 0, 0, -1);
    func_020b01b8(sp18);
    func_020a3818(sp34, &data_ov055_0222c16c);
    func_ov055_022294f8(func_ov055_02228024(sp10 + 0x1C, arg1), sp34, M2C_FIELD(&data_ov055_0222bfb8, s32 *, 0x20));
    func_020a3818(sp28, &data_ov055_0222c178);
    func_ov055_022294f8(func_ov055_02228024(sp10 + 0x1C, arg1), sp28, M2C_FIELD(&data_ov055_0222bfb8, s32 *, 0x24));
    temp_r0 = sp10 + 0x1C;
    sp10    = temp_r0;
    func_ov055_02229544(func_ov055_02228024(temp_r0, arg1), 1);
}
