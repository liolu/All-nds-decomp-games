/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a6b2c();        /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_ov051_022290ac();     /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_02229d00(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x201) != 0) {
        func_ov051_022290ac(sp8, arg0 + 0x4D8);
        func_020a6b2c(sp0, sp8);
        func_020a7514(&data_021ec67c, sp0);
        func_020a6bcc(sp0);
        func_02016c68(sp8);
    }
}
