/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020a77c0();                          /* extern */
s32 func_020b7be4();                          /* extern */
M2C_UNK func_ov038_0222233c();                /* extern */

void func_ov038_022222f0(void *arg0) {
    if ((func_020b7be4(arg0 + 0xB4) < (s32) M2C_FIELD(arg0, s32 *, 0xE8)) || (func_020a77c0(arg0 + 0xB4) != 8)) {
        func_ov038_0222233c(arg0 + 0x1C);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0xE8) = (s32) (func_020b7be4(arg0 + 0xB4) - 0xA);
    if ((s32) M2C_FIELD(arg0, s32 *, 0xE8) < 0) {
        M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    }
}
