/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_ov001_02212d6c();                          /* extern */
s32 func_ov001_02212d90();                       /* extern */
extern s32 data_ov001_0221d948;

s32 func_ov001_02214238(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_ov001_02212d90(arg0 + 0xA);
    if (temp_r0 == 0) {
        return 0;
    }
    M2C_FIELD((data_ov001_0221d948 + ((temp_r0 - 1) * 4)), s32 *, 0xAA0) = func_ov001_02212d6c();
    return 1;
}
