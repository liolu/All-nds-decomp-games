/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020ac968();         /* extern */
M2C_UNK func_020af454();                            /* extern */
M2C_UNK func_020b400c();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov009_02220dd4(s32 arg0) {
    s32 sp0[2];

    func_020af454();
    func_020b400c(sp0, &data_021ec67c);
    func_020ac968(arg0 + 0x1C, sp0, 0x63100000);
    func_020a2660(sp0);
}
