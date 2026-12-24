/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02004c58();                   /* extern */
M2C_UNK func_02016c74();                   /* extern */
M2C_UNK func_02016cf0();              /* extern */
s32 func_020a74d8();                       /* extern */
M2C_UNK func_020abcc4();        /* extern */
s32 func_020b883c();                       /* extern */
M2C_UNK func_ov015_02224c18();        /* extern */
M2C_UNK func_ov015_02225f04();                   /* extern */
extern M2C_UNK data_021ec67c;
extern M2C_UNK data_ov015_02226660;
extern M2C_UNK data_ov015_02226b88;
extern M2C_UNK data_ov015_02226e0c;

void func_ov015_02225ea0(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];
    s32 temp_r4;

    func_02016cf0(arg0, &data_ov015_02226b88);
    func_02004c58(&data_ov015_02226660);
    func_020abcc4(sp8, &data_021ec67c);
    temp_r4 = func_020a74d8(sp8);
    func_02016c74(sp8);
    if (temp_r4 != 0) {
        func_020abcc4(sp0, &data_021ec67c);
        func_ov015_02224c18(&data_ov015_02226e0c, func_020b883c(sp0));
        func_02016c74(sp0);
    }
    func_ov015_02225f04(arg0);
}
