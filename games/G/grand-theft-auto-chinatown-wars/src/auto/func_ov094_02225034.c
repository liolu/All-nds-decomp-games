/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020b7848();              /* extern */
M2C_UNK func_ov094_0222507c(); /* extern */

void func_ov094_02225034(void *arg0, s32 arg1) {
    s32 sp8[3];
    s32 sp0[2];

    func_020b7848(sp0, arg0 + 0x2CC);
    func_02001ff8(sp8, arg1);
    func_ov094_0222507c(arg0 + 0x1C + (0x38 * M2C_FIELD(arg0, s32 *, 0x2C8)), sp8, sp0);
    func_02016c74(sp0);
    M2C_FIELD(arg0, s32 *, 0x2C8) = (s32) (M2C_FIELD(arg0, s32 *, 0x2C8) + 1);
}
