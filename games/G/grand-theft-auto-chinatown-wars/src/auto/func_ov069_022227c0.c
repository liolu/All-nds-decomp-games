/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aab5c();            /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_ov069_0222280c();                /* extern */

void func_ov069_022227c0(void *arg0) {
    s32 temp_r1;
    s32 temp_r4;

    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0) && (func_020aac08(arg0 + 0x24) != 0)) {
        temp_r4 = M2C_FIELD(arg0, s32 *, 0x28);
        temp_r1 = temp_r4 - func_020b7be4(arg0 + 0x1C);
        if (temp_r1 < (s32) (temp_r4 - 0x1E)) {
            func_020aab5c(arg0 + 0x24, temp_r1, 0);
            return;
        }
        func_ov069_0222280c(arg0);
    }
}
