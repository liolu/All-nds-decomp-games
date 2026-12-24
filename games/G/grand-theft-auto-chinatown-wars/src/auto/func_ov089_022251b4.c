/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a7564();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020bcdb4(); /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov089_022290a8;
extern M2C_UNK data_ov089_0222918c;
extern M2C_UNK data_ov089_02229198;
extern M2C_UNK data_ov089_022291a4;
extern M2C_UNK data_ov089_022291bc;

void func_ov089_022251b4(s32 arg0) {
    s32 sp3C[3];
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_020a3818(sp3C, &data_ov089_0222918c);
    func_020abd84(&data_021ec67c, sp3C, 1);
    func_020a3818(sp30, &data_ov089_02229198);
    func_020a7564(&data_021ec67c, sp30);
    func_020abf64(&data_021ec67c, 0);
    func_020abf90(&data_021ec67c, 1);
    func_020bcdb4(sp4, &data_021ebfe9, 6, 0xD, 0);
    func_020abc28(arg0 + 0x3C, sp4);
    func_02016c68(sp4);
    func_020a3818(sp24, &data_ov089_022291a4);
    func_020abd84(arg0 + 0x3C, sp24, 1);
    func_020a3818(sp18, &data_ov089_022291bc);
    func_020a7564(arg0 + 0x3C, sp18);
    func_020abf64(arg0 + 0x3C, 0);
    func_020abf90(arg0 + 0x3C, 1);
    func_020a3818(spC, &data_ov089_022290a8);
    func_020bf4f0(&data_021ebfe9, spC, 1);
}
