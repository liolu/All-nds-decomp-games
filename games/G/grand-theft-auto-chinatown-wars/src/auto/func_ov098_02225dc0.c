/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov098_0222d334;
extern M2C_UNK data_ov098_0222d634;

void func_ov098_02225dc0(void) {
    s32 sp0[3];

    func_020a3818(sp0, &data_ov098_0222d634);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, M2C_FIELD(&data_ov098_0222d334, s32 *, 0x14));
}
