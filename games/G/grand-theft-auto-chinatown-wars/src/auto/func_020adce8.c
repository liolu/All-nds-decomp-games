/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6cf8();        /* extern */
s32 func_020a74b4();                                /* extern */
M2C_UNK func_020db708();         /* extern */
extern M2C_UNK data_021ec67c;

void func_020adce8(s32 arg0, s32 arg1) {
    s32 sp0[3];
    s32 temp_r4;

    temp_r4 = func_020a74b4();
    func_020a6cf8(sp0, &data_021ec67c);
    func_020db708(temp_r4 + 0x298, arg1, sp0);
}
