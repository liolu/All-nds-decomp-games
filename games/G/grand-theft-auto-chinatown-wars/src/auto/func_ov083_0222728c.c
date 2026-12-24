/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aab5c();               /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020abf24();                             /* extern */
M2C_UNK func_ov083_022271e0();                /* extern */
M2C_UNK func_ov083_02227250();                /* extern */
M2C_UNK func_ov083_022272f4();                /* extern */

void func_ov083_0222728c(void *arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (func_020aac08(arg0 + 0x334) != 0) {
            func_020aab5c(arg0 + 0x334, func_020abf24(arg0 + 0x1C), 1);
        }
        if (func_020abf24(arg0 + 0x1C) == 0) {
            func_ov083_022272f4(arg0);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x348) = 1;
        func_ov083_02227250(arg0);
        func_ov083_022271e0(arg0);
    }
}
