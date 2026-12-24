/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020ac720();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_02229760;

void func_ov093_02226318(void) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov093_02229760);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
}
