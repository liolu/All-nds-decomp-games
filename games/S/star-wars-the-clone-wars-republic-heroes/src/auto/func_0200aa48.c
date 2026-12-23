/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0200a754();                 /* extern */
M2C_UNK func_0200aadc();                 /* extern */
M2C_UNK func_0200aaf8();                 /* extern */

void func_0200aa48(void *arg0) {
    s32 temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x270) == M2C_FIELD(arg0, s32 *, 0x290)) {
        func_0200aaf8(arg0, 0);
    }
    if (M2C_FIELD(arg0, s32 *, 0x270) == 2) {
        func_0200aadc(arg0, 1);
    }
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x270) - 1;
    if (temp_r0 > 0) {
        M2C_FIELD(arg0, s32 *, 0x270) = temp_r0;
        func_0200a754(arg0, M2C_FIELD(arg0, s32 *, 0x270) - 1);
    }
}
