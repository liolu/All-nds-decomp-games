/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020a2660();                   /* extern */
M2C_UNK func_020b400c();        /* extern */
M2C_UNK func_ov100_02224c54();              /* extern */
M2C_UNK func_ov100_02224d38();        /* extern */
M2C_UNK func_ov100_02224d44();        /* extern */
extern M2C_UNK data_021ec67c;

void func_ov100_02224c0c(s32 arg0) {
    s32 sp8[2];
    s32 sp0[2];

    func_ov100_02224c54(arg0 + 0x2C, 0);
    func_020b400c(sp8, &data_021ec67c);
    func_ov100_02224d38(arg0 + 0x2C, sp8);
    func_020a2660(sp8);
    func_020b400c(sp0, &data_021ec67c);
    func_ov100_02224d44(arg0 + 0x2C, sp0);
    func_020a2660(sp0);
}
