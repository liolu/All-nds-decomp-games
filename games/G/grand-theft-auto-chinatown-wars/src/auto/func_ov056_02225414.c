/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov056_02225414(void *arg0) {
    s32 sp0[2];

    if (func_020a74d8(arg0 + 0x4C) != 0) {
        func_020b400c(sp0, &data_021ec67c);
        func_020ac968(arg0 + 0x4C, sp0, 0x100000);
        func_020a2660(sp0);
    }
    M2C_FIELD(arg0, s8 *, 0x25) = 1;
}
