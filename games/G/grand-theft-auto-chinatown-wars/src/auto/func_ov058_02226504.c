/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov058_02225814();        /* extern */
s32 func_ov058_0222616c();                    /* extern */
M2C_UNK func_ov058_022262c8();     /* extern */
M2C_UNK func_ov058_02226554();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov058_02226504(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov058_02225814(sp8, arg0 + 0x1C);
    func_ov058_02226554(M2C_FIELD(arg0, s32 *, 0x168), sp8);
    func_02016c68(sp8);
    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_020b400c(sp0, &data_021ec67c);
        func_ov058_022262c8(arg0 + 0x1C, sp0);
        func_020a2660(sp0);
    }
}
