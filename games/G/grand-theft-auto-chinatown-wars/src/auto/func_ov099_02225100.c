/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a2a14();                  /* extern */
M2C_UNK func_020abcc4();        /* extern */
M2C_UNK func_ov099_022250b8();                   /* extern */
s32 func_ov099_0222514c();                          /* extern */
extern M2C_UNK data_021ec67c;

void func_ov099_02225100(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    if (func_ov099_0222514c() != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        temp_r4 = func_020a2a14(sp0, arg0 + 0x94);
        func_02016c74(sp0);
        if (temp_r4 == 0) {
            func_ov099_022250b8(arg0);
        }
    }
}
