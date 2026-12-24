/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020b01b8();                   /* extern */
M2C_UNK func_ov055_02227dc8();        /* extern */
s32 func_ov055_02228024();                  /* extern */
s32 func_ov055_022284a4();                  /* extern */
M2C_UNK func_ov055_02228be8(); /* extern */
M2C_UNK func_ov055_02228c08();        /* extern */
M2C_UNK func_ov055_02228c1c(); /* extern */
M2C_UNK func_ov055_02228c54();   /* extern */
M2C_UNK func_ov055_022290e8(); /* extern */
M2C_UNK func_ov055_022294f8();   /* extern */
M2C_UNK func_ov055_02229544();              /* extern */
extern s32 data_ov055_0222c0ac;
extern M2C_UNK data_ov055_0222c0b8;
extern M2C_UNK data_ov055_0222c0f4;
extern M2C_UNK data_ov055_0222c1e4;
extern M2C_UNK data_ov055_0222c1f0;
extern M2C_UNK data_ov055_0222c1fc;
extern M2C_UNK data_ov055_0222c37c;
extern M2C_UNK data_ov055_0222c45c;
extern M2C_UNK data_ov055_0222c570;

void func_ov055_02229e28(s32 arg0, s32 arg1) {
    s32 sp5C[3];
    s32 sp50[3];
    s32 sp44[3];
    s32 sp38[3];
    s32 sp2C[3];
    s32 sp20[3];
    s32 sp18[2];
    s32 sp14;
    s32 sp10;
    s32 temp_r0;
    s32 var_r6;
    s32 temp_r4;

    sp10    = arg0;
    temp_r4 = arg1 * 0xC;
    func_020a3818(sp5C, (s8 *) &data_ov055_0222c45c + temp_r4);
    func_ov055_02228be8(func_ov055_02228024(sp10 + 0x1C, arg1), sp5C, 1, 1);
    func_ov055_02228c08(func_ov055_02228024(sp10 + 0x1C, arg1), &data_ov055_0222c1fc);
    func_020a3818(sp50, (s8 *) &data_ov055_0222c570 + temp_r4);
    func_ov055_02228c1c(func_ov055_02228024(sp10 + 0x1C, arg1), sp50,
                        *((M2C_UNK *) ((s8 *) &data_ov055_0222c0f4 + (arg1 * 4))), 0xA);
    sp14   = sp10;
    var_r6 = 0;
    sp14   = sp10 + 0x1C;
    do {
        func_020a3818(sp44, ((M2C_UNK *) ((s8 *) &data_ov055_0222c37c + var_r6 * 0xC)));
        func_ov055_02228c54(func_ov055_02228024(sp14, arg1), sp44, *((s32 *) ((s8 *) &data_ov055_0222c0ac + var_r6 * 4)));
        var_r6 += 1;
    } while (var_r6 < 3);
    func_ov055_02227dc8(sp18, func_ov055_022284a4(sp10 + 0x4B4C, 0));
    func_020a3818(sp38, &data_ov055_0222c0b8);
    func_ov055_022290e8(func_ov055_02228024(sp10 + 0x1C, arg1), 0, sp18, sp38, 0x13B, 0, 0, -1);
    func_020b01b8(sp18);
    func_020a3818(sp2C, &data_ov055_0222c1e4);
    func_ov055_022294f8(func_ov055_02228024(sp10 + 0x1C, arg1), sp2C, 0xD7);
    func_020a3818(sp20, &data_ov055_0222c1f0);
    func_ov055_022294f8(func_ov055_02228024(sp10 + 0x1C, arg1), sp20, 0xD7);
    temp_r0 = sp10 + 0x1C;
    sp10    = temp_r0;
    func_ov055_02229544(func_ov055_02228024(temp_r0, arg1), 0);
}
