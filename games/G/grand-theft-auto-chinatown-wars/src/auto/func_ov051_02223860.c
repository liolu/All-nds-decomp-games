/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c80();                         /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020abc28();              /* extern */
M2C_UNK func_020abd84();         /* extern */
M2C_UNK func_020abdb8();                    /* extern */
M2C_UNK func_020acb28();                    /* extern */
M2C_UNK func_020ad0b8();               /* extern */
M2C_UNK func_020bceb8(); /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov051_0222d618;

void func_ov051_02223860(s32 arg0) {
    s32 sp10[3];
    s32 sp8[2];
    s32 sp0[2];

    func_020bceb8(sp8, &data_021ebfe9, 6, 0);
    func_020abc28(arg0 + 0x3C, sp8);
    func_02016c68(sp8);
    func_020acb28(arg0 + 0x3C, 1);
    func_020ad0b8(arg0 + 0x3C, 0x3F, 0x3F);
    func_020a3818(sp10, &data_ov051_0222d618);
    func_020abd84(arg0 + 0x3C, sp10, 1);
    func_020abdb8(arg0 + 0x3C, 0x10E);
    func_020a6b2c(sp0, arg0 + 0x3C);
    func_020a7514(&data_021ec67c, sp0);
    func_020a6bcc(sp0);
    func_02016c80(arg0 + 0x70);
}
