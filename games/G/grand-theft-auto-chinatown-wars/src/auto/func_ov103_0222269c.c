/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a1988();                             /* extern */
M2C_UNK func_020a239c();                    /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020a72ac();                    /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_ov103_022221e0();             /* extern */
M2C_UNK func_ov103_0222273c();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov103_0222ddc8;
extern M2C_UNK data_ov103_0222f020;

void func_ov103_0222269c(s32 arg0) {
    s32 sp0[3];

    if (func_020a74d8(arg0 + 0x40) != 0) {
        func_020a72ac(arg0 + 0x40, 0);
    }
    func_020a3818(sp0, &data_ov103_0222ddc8);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
    func_ov103_022221e0(&data_ov103_0222f020);
    func_ov103_0222273c(arg0);
    func_020a239c(func_020a1988(0), 0);
    func_020a3b24(0, 1);
    func_020a239c(func_020a1988(0), 0);
}
