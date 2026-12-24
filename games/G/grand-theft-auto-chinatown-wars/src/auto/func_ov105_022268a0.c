/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c68();                   /* extern */
M2C_UNK func_020ad194();                   /* extern */
M2C_UNK func_ov105_02222d9c();                /* extern */
s32 func_ov105_02225a9c();                    /* extern */
M2C_UNK func_ov105_02225f5c();                /* extern */
M2C_UNK func_ov105_02226784();       /* extern */
M2C_UNK func_ov105_022267f8();       /* extern */
M2C_UNK func_ov105_0222686c();      /* extern */
s32 func_ov105_02226920();                    /* extern */
M2C_UNK func_ov105_02226928();     /* extern */
extern u8 data_ov105_0222d4a0;

void func_ov105_022268a0(void *arg0) {
    s32 sp0[2];

    M2C_FIELD(arg0, s8 *, 0x197) = 1;
    if (func_ov105_02226920(arg0 + 0x20) != 0) {
        func_ov105_02222d9c(arg0 + 0x20);
    } else if (func_ov105_02225a9c(arg0 + 0xF0) != 0) {
        func_ov105_02226928(sp0, arg0 + 0xF0);
        func_020ad194(sp0);
        func_02016c68(sp0);
    }
    func_ov105_0222686c(arg0 + 0xF0, 0, 0);
    func_ov105_02226784(arg0 + 0xF0, 1, data_ov105_0222d4a0);
    func_ov105_022267f8(arg0 + 0xF0, 1, data_ov105_0222d4a0);
    func_ov105_02225f5c(arg0 + 0xF0);
}
