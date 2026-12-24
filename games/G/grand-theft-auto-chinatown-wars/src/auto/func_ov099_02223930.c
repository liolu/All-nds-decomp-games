/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_020a2a28();                   /* extern */
s32 func_020a6c54();            /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_020b785c();        /* extern */
M2C_UNK func_ov099_02223914();                   /* extern */
extern M2C_UNK data_021ec67c;

void func_ov099_02223930(s32 arg0) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_020a2a28(sp10);
    func_020abcc4(sp8, arg0 + 0x1C);
    func_020b785c(sp10, sp8);
    func_02016c74(sp8);
    if (func_020a74d8(sp10) == 0) {
        func_ov099_02223914(arg0);
        func_02016c74(sp10);
        return;
    }
    func_020abcc4(sp0, &data_021ec67c);
    temp_r4 = func_020a6c54(sp0, sp10);
    func_02016c74(sp0);
    if (temp_r4 != 0) {
        func_ov099_02223914(arg0);
    }
    func_02016c74(sp10);
}
