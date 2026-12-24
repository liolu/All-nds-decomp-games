/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02002a58();                   /* extern */
M2C_UNK func_020a671c();                   /* extern */
M2C_UNK func_ov110_02222600();                /* extern */
M2C_UNK func_ov110_02222cbc();     /* extern */

void func_ov110_02222c90(void *arg0) {
    s32 sp0[2];

    func_020a671c(sp0);
    func_ov110_02222cbc(arg0, sp0);
    func_02002a58(sp0);
    M2C_FIELD(arg0, s8 *, 0x25) = 1;
    func_ov110_02222600(arg0);
}
