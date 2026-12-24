/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020acd88();                   /* extern */
M2C_UNK func_020ad170();                    /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_ov051_02222a6c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d510;
extern M2C_UNK data_ov051_0222d594;

void func_ov051_02222a00(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020ad194(&data_021ec67c);
    func_020acd88(&data_021ec67c);
    func_020a3818(spC, &data_ov051_0222d510);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, 0xB4);
    func_020ad170(arg0 + 0x34, 1);
    func_020a3818(sp0, &data_ov051_0222d594);
    func_020abd84(arg0 + 0x34, sp0, 1);
    func_020abdb8(arg0 + 0x34, 0);
    func_ov051_02222a6c(arg0);
}
