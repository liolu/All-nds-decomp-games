/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();      /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_02226124(void *arg0) {
    s32 sp8[2];
    s32 sp0[2];

    if (M2C_FIELD(arg0, u8 *, 0x36) != 0) {
        func_020b400c(sp8, &data_021ec67c);
        func_020ac968(arg0 + 0x54, sp8, 0x10100000);
        func_020a2660(sp8);
        return;
    }
    func_020b400c(sp0, &data_021ec67c);
    func_020ac968(arg0 + 0x54, sp0, 0x100000);
    func_020a2660(sp0);
}
