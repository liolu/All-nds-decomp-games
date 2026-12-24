/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_027e02cc;

void func_ov153_02238e20(void *arg0) {
    if ((u32) (data_027e02cc - M2C_FIELD(arg0, s32 *, 0x47C)) > 0x1EU) {
        M2C_FIELD(arg0, s32 *, 0x47C) = (s32) data_027e02cc;
    }
}
