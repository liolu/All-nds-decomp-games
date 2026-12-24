/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02001ff8();              /* extern */
M2C_UNK func_02016cf4();                   /* extern */
M2C_UNK func_020a68dc();           /* extern */
M2C_UNK func_020a6d30(); /* extern */
M2C_UNK func_020a7004(); /* extern */
M2C_UNK func_020a719c();                 /* extern */
M2C_UNK func_020bd22c(); /* extern */
extern M2C_UNK data_021ebfe9;

void func_ov097_0222d504(void *arg0, s32 arg1, s32 arg2) {
    s32 sp20[3];
    s32 sp18[2];

    M2C_FIELD(arg0, s32 *, 0x7C) = arg1;
    M2C_FIELD(arg0, s32 *, 0x80) = arg2;
    func_020bd22c(sp18, &data_021ebfe9, 9, 0);
    func_020a68dc(arg0 + 0x5C, sp18);
    func_02016cf4(sp18);
    func_020a719c(arg0 + 0x5C, 0);
    func_02001ff8(sp20, arg1 + 0x18);
    func_020a6d30(arg0 + 0x5C, sp20, 0, 0);
    func_020a7004(arg0 + 0x5C, 1, 1, 1, 1, 1, 1, 0, 0, 0);
}
