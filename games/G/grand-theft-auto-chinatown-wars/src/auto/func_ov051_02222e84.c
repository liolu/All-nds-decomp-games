/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a6b2c();              /* extern */
M2C_UNK func_020a6bcc();                   /* extern */
M2C_UNK func_020a7514();        /* extern */
M2C_UNK func_020accec();    /* extern */
extern M2C_UNK data_021ec67c;

void func_ov051_02222e84(s32 arg0) {
    s32 sp0[2];

    func_020a6b2c(sp0, arg0 + 0x60);
    func_020a7514(&data_021ec67c, sp0);
    func_020a6bcc(sp0);
    func_020accec(&data_021ec67c, 1, 0xEA, 1);
}
