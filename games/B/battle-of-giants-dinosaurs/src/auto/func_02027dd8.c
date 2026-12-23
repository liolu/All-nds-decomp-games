/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201925c();                            /* extern */
M2C_UNK func_020551e4();                 /* extern */
extern s32 data_020d0ba0;
extern s32 data_020d0bac;

void func_02027dd8(void *arg0) {
    s32 *var_r0;

    func_0201925c();
    if (((u32) (M2C_FIELD(arg0, u16 *, 0x3DA) << 0x1F) >> 0x1F) == 0) {
        var_r0 = &data_020d0bac;
    } else {
        var_r0 = &data_020d0ba0;
    }
    func_020551e4(*var_r0, arg0 + 0x3D4);
}
