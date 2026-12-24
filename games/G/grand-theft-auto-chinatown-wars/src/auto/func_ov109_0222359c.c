/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02017718();      /* extern */
M2C_UNK func_020177cc();             /* extern */
M2C_UNK func_020abc28();                 /* extern */

void func_ov109_0222359c(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, u8 arg6) {
    s32 sp0[3];

    func_02001ff8(sp0, arg2);
    func_02017718(arg0, sp0, arg3);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_02016cbc(arg0 + 0x48, arg5);
    func_020abc28(arg0 + 0x1C, arg1);
    func_020177cc(arg0, arg4, arg6);
}
