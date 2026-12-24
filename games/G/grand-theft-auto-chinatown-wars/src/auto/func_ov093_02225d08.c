/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_020ac720();         /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov093_0222970c;
extern M2C_UNK data_ov093_02229730;

void func_ov093_02225d08(s32 arg0) {
    s32 spC[3];
    s32 sp0[3];

    func_020a3818(spC, &data_ov093_0222970c);
    func_020ac720(arg0 + 0x50, spC, 0x03000000);
    func_020a3818(sp0, &data_ov093_02229730);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0x10E);
}
