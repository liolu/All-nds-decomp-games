/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_ov045_02221178();            /* extern */
M2C_UNK func_ov045_02221928(); /* extern */
M2C_UNK func_ov045_02223b48();     /* extern */

void func_ov045_02224e54(void *arg0, s8 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r6;
    s32 temp_r6_2;

    M2C_FIELD(arg0, s8 *, 0x12C) = arg1;
    if (arg1 != 0) {
        func_ov045_02223b48(sp10, arg0 + 0x28);
        temp_r6 = func_020a74d8(sp10);
        func_02016c68(sp10);
        if (temp_r6 != 0) {
            func_ov045_02223b48(sp8, arg0 + 0x28);
            func_020abcc4(sp0, sp8);
            temp_r6_2 = func_020a74d8(sp0);
            func_02016c74(sp0);
            func_02016c68(sp8);
            if (temp_r6_2 != 0) {
                func_ov045_02221928(arg0 + 0x28, 0, 0, 1);
            }
        }
    }
    func_ov045_02221178(arg0 + 0x28, arg1);
}
