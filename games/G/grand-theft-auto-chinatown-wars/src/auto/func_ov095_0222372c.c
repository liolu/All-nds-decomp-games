/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov095_02228734;

void func_ov095_0222372c(void) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov095_02228734);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
    func_020abf90(&data_021ec67c, 1);
    func_020abf64(&data_021ec67c, 0);
}
