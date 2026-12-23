/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02025efc();                    /* extern */
extern s32 data_020ada00;

s32 func_0201f200(void *arg0) {
    s32 temp_r1;

    temp_r1                      = M2C_FIELD(arg0, s32 *, 0x10) - 1;
    M2C_FIELD(arg0, s32 *, 0x10) = temp_r1;
    func_02025efc(data_020ada00, M2C_FIELD((arg0 + (temp_r1 * 4)), s32 *, 0x14));
    return 0;
}
