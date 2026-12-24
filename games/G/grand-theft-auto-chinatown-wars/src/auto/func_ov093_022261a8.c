/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abe24(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222973c;

void func_ov093_022261a8(void) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov093_0222973c);
    func_020abe24(&data_021ec67c, sp0, 1, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
}
