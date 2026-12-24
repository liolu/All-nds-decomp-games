/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001970();              /* extern */
M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020be2e8();        /* extern */
M2C_UNK func_ov093_02224f28();   /* extern */
extern M2C_UNK data_021ebfe9;
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov000_02219fc8;
extern M2C_UNK data_ov093_0222979c;

void func_ov093_02225838(void) {
    s32 sp4[3];
    s32 sp0[1];

    func_020a3818(sp4, &data_ov093_0222979c);
    func_020abd84(&data_021ec67c, sp4, 1);
    func_020abdb8(&data_021ec67c, 0);
    func_ov093_02224f28(&data_ov000_02219fc8, 9, 1);
    func_02001970(sp0, 0x10C00);
    func_020be2e8(&data_021ebfe9, sp0);
}
