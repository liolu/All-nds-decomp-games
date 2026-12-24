/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                         /* extern */
s32 func_02016cd0();                             /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a7298();              /* extern */
M2C_UNK func_020b44cc();                   /* extern */
M2C_UNK func_020b4580();              /* extern */
M2C_UNK func_020b45a4();              /* extern */
M2C_UNK func_020be32c();                   /* extern */
M2C_UNK func_020bf4f0();   /* extern */
extern M2C_UNK data_021ebfe8;
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov092_02225f1c;

void func_ov092_02220e58(s32 arg0) {
    s32 sp0[3];

    func_020be32c(&data_021ebfe9);
    func_020a3818(sp0, &data_ov092_02225f1c);
    func_020bf4f0(&data_021ebfe9, sp0, 0);
    func_020a3b24(0, 0);
    func_020b4580(&data_021ebfe8, 1);
    func_020b45a4(&data_021ebfe8, 0);
    func_020b44cc(&data_021ebfe8);
    func_020a7298(&data_021ec67c, 1);
    if (func_02016cd0(arg0 + 0x38) != 0) {
        func_02016c80(arg0 + 0x38);
    }
}
