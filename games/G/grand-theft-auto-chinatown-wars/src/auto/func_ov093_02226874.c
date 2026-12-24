/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
M2C_UNK func_020bcdb4(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222964c;
extern M2C_UNK data_ov093_0222974c;
extern M2C_UNK data_ov093_022298a4;
extern M2C_UNK data_ov093_022298b0;
extern M2C_UNK data_ov093_022298f8;
extern M2C_UNK data_ov093_02229904;

void func_ov093_02226874(s32 arg0) {
    s32 sp30[3];
    s32 sp24[3];
    s32 sp18[3];
    s32 spC[3];
    s32 sp4[2];

    func_020a3818(sp30, &data_ov093_022298a4);
    func_020abd84(&data_021ec67c, sp30, 1);
    func_020abdb8(&data_021ec67c, M2C_FIELD(&data_ov093_0222964c, s32 *, 8));
    func_020abf64(&data_021ec67c, 0);
    func_020abf90(&data_021ec67c, 1);
    func_020a3818(sp24, &data_ov093_022298b0);
    func_020ac720(&data_021ec67c, sp24, 0x100000);
    func_020bcdb4(sp4, &data_021ebfe9, 6, 0xD, 0);
    func_020abc28(arg0 + 0x38, sp4);
    func_02016c68(sp4);
    func_020a3818(sp18, &data_ov093_022298f8);
    func_020abd84(arg0 + 0x38, sp18, 1);
    func_020abdb8(arg0 + 0x38, M2C_FIELD(&data_ov093_0222974c, s32 *, 0x5C));
    func_020abf64(arg0 + 0x38, 0);
    func_020abf90(arg0 + 0x38, 1);
    func_020a3818(spC, &data_ov093_02229904);
    func_020ac720(arg0 + 0x38, spC, 0x100000);
}
