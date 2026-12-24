/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020b7774();                        /* extern */

void func_ov013_022238a8(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020b7774(0, 0xA);
    if ((arg1 < 0xA) && (temp_r0 == M2C_FIELD(arg0, s32 *, 0x28))) {
        func_ov013_022238a8(arg0, arg1 + 1);
    }
}
