/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abe24(); /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov056_0222b0c8;

void func_ov056_02226e4c(void) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov056_0222b0c8);
    func_020abe24(&data_021ec67c, sp0, 0, 0);
}
