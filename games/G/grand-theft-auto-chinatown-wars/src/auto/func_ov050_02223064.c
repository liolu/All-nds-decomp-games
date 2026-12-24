/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020abf90();              /* extern */
M2C_UNK func_020ac720();   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov050_02229f98;
extern M2C_UNK data_ov050_02229fec;

void func_ov050_02223064(void) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov050_02229fec);
    func_020abd84(&data_021ec67c, spC, 1);
    func_020abdb8(&data_021ec67c, 0x5A);
    func_020a3818(sp0, &data_ov050_02229f98);
    func_020ac720(&data_021ec67c, sp0, 0x100000);
    func_020abf90(&data_021ec67c, 1);
}
