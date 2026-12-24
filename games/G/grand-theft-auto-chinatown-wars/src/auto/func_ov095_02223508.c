/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a3b24();                    /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_ov095_02223548();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228704;

void func_ov095_02223508(s32 arg0) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov095_02228704);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
    func_ov095_02223548(arg0);
    func_020a3b24(0, 1);
}
