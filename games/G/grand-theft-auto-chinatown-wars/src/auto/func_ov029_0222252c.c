/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001960();           /* extern */
M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_020a2990();        /* extern */
M2C_UNK func_020a2998();   /* extern */

void func_ov029_0222252c(void *arg0, s32 arg1, s32 arg2, s32 arg3) {
    s32 sp10[3];
    s32 sp4[3];
    s32 sp0[1];

    M2C_FIELD(arg0, s32 *, 0x38) = arg2;
    M2C_FIELD(arg0, s32 *, 0x40) = arg3;
    func_02001ff8(sp4);
    func_020a2998(sp10, sp4, M2C_FIELD(arg0, s32 *, 0x38));
    func_020a2990(sp0, sp10);
    func_02001960(arg0 + 0x44, sp0);
}
