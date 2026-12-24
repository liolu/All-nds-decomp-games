/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
M2C_UNK func_020a297c();                   /* extern */
M2C_UNK func_020abc28();              /* extern */
extern M2C_UNK data_ov103_0222ea94;

void func_ov103_0222cf28(s32 arg0) {
    s32 sp0[2];

    func_02016cf0(arg0, &data_ov103_0222ea94);
    func_020a297c(sp0);
    func_020abc28(arg0 + 0x1C, sp0);
    func_02016c68(sp0);
}
