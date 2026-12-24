/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abf64();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov078_0222fdfc;

void func_ov078_022297f0(void) {
    s32 sp0[3];

    func_020abf64(&data_021ec67c, 1);
    func_020abf90(&data_021ec67c, 0);
    func_020a3818(sp0, &data_ov078_0222fdfc);
    func_020ac720(&data_021ec67c, sp0, 0x20D00000);
}
