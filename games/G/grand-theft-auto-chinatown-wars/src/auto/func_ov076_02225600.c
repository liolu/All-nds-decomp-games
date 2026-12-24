/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a3818();        /* extern */
M2C_UNK func_020abd84();   /* extern */
M2C_UNK func_020abdb8();              /* extern */
M2C_UNK func_ov076_02225638();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov076_02226b04;

void func_ov076_02225600(s32 arg0) {
    s32 sp0[3];

    func_ov076_02225638(arg0 + 0x738);
    func_020a3818(sp0, &data_ov076_02226b04);
    func_020abd84(&data_021ec67c, sp0, 1);
    func_020abdb8(&data_021ec67c, 0x96);
}
