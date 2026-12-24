/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020a8454();                   /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020ad9e8();                       /* extern */
M2C_UNK func_ov071_0222334c();                   /* extern */
M2C_UNK func_ov071_02223bfc();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_021ec7a8;

void func_ov071_02224924(s32 arg0) {
    s32 sp0[2];
    s32 temp_r4;

    if (func_020ad9e8(&data_021ec67c) == 0) {
        func_020a8454(&data_021ec7a8);
        func_020abcc4(sp0, &data_021ec67c);
        temp_r4 = func_020a74d8(sp0);
        func_02016c74(sp0);
        if (temp_r4 != 0) {
            func_ov071_02223bfc(arg0);
            return;
        }
        func_ov071_0222334c(arg0);
    }
}
