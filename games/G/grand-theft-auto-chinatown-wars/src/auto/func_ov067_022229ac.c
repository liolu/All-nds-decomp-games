/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_ov067_022223ac();        /* extern */
M2C_UNK func_ov067_02222458();                /* extern */
M2C_UNK func_ov067_022225e8();                /* extern */
M2C_UNK func_ov067_022229fc();                /* extern */

void func_ov067_022229ac(void *arg0) {
    s32 sp0[2];
    s32 temp_r5;

    func_ov067_022223ac(sp0, arg0 + 0x6D4);
    temp_r5 = func_020a74d8(sp0);
    func_02016c68(sp0);
    if ((temp_r5 != 0) && (M2C_FIELD(arg0, u8 *, 0x6C5) != 0)) {
        func_ov067_022229fc(arg0 + 0x6D4);
    }
    func_ov067_022225e8(arg0 + 0x738);
    func_ov067_02222458(arg0);
}
