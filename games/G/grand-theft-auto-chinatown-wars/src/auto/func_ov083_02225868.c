/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a6f30();                             /* extern */
s32 func_020a74d8();                             /* extern */
M2C_UNK func_020aab5c();               /* extern */
s32 func_020aac08();                             /* extern */
s32 func_020abf24();                             /* extern */
M2C_UNK func_ov083_0222568c();                /* extern */
M2C_UNK func_ov083_02225828();                /* extern */
M2C_UNK func_ov083_022258d4();                /* extern */

void func_ov083_02225868(void *arg0) {
    if ((func_020a74d8(arg0 + 0x1C) != 0) && (func_020a6f30(arg0 + 0x1C) != 0)) {
        if (func_020aac08(arg0 + 0x12E4) != 0) {
            func_020aab5c(arg0 + 0x12E4, func_020abf24(arg0 + 0x1C), 1);
        }
        if (func_020abf24(arg0 + 0x1C) == 0) {
            func_ov083_022258d4(arg0);
            return;
        }
        M2C_FIELD(arg0, s8 *, 0x12F1) = 1;
        func_ov083_02225828(arg0);
        func_ov083_0222568c(arg0);
    }
}
