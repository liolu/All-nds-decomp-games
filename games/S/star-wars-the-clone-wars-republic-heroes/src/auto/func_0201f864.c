/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02075a1c();               /* extern */
extern s32 data_020bfd48;

s32 func_0201f864(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_02075a1c(data_020bfd48, M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14), 0x1E);
    return 0;
}
