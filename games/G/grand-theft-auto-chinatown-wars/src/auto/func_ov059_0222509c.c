/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;
extern M2C_UNK data_ov059_02228fb8;

void func_ov059_0222509c(void) {
    s32 sp0[3];

    func_020a8454(&data_021ec7a8);
    func_020a3818(sp0, &data_ov059_02228fb8);
    func_020abe24(&data_021ec67c, sp0, 1, 1);
    func_020abdb8(&data_021ec67c, -0x5A);
}
