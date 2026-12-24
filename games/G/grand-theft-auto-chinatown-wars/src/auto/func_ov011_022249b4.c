/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c74();                   /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020b7c48();                       /* extern */
M2C_UNK func_020b7dd0();              /* extern */
extern M2C_UNK data_021ec67c;

void func_ov011_022249b4(s32 arg0, s32 arg1) {
    s32 sp10[2];
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r5;
    s32 temp_r5_2;

    func_020abcc4(sp10, &data_021ec67c);
    temp_r5 = func_020a74d8(sp10);
    func_02016c74(sp10);
    if ((temp_r5 != 0) &&
        ((func_020abcc4(sp8, &data_021ec67c), temp_r5_2 = func_020b7c48(sp8), func_02016c74(sp8), (temp_r5_2 == 0x12)) ||
         (temp_r5_2 == 4) || (temp_r5_2 == 0x22))) {
        func_020abcc4(sp0, &data_021ec67c);
        func_020b7dd0(sp0, arg1);
        func_02016c74(sp0);
    }
}
