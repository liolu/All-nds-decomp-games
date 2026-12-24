/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();                   /* extern */
M2C_UNK func_02016cbc();                 /* extern */
M2C_UNK func_02017718();      /* extern */
M2C_UNK func_020177cc();             /* extern */
M2C_UNK func_020abc28();           /* extern */
extern M2C_UNK data_021ec67c;

void func_020176d0(void *arg0, s32 arg1, s32 arg2, s32 arg3, s32 arg4, u8 arg5) {
    s32 sp0[3];

    func_02001ff8(sp0);
    func_02017718(arg0, sp0, arg2);
    M2C_FIELD(arg0, s32 *, 0x3C) = 0;
    func_02016cbc(arg0 + 0x48, arg4);
    func_020abc28(arg0 + 0x1C, &data_021ec67c);
    func_020177cc(arg0, arg3, arg5);
}
