/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_0202f784();            /* extern */
M2C_UNK func_0202f7a0();                 /* extern */
s32 func_02034360();                                /* extern */
M2C_UNK func_02035624();            /* extern */

void func_020355f0(void *arg0) {
    if ((M2C_FIELD(arg0, u8 *, 0xC) != 0) && (M2C_FIELD(arg0, s32 *, 4) != 0x65)) {
        M2C_FIELD(arg0, u8 *, 0xC) = 0U;
        func_0202f7a0(arg0, 0);
        func_0202f784(arg0, M2C_FIELD(arg0, s32 *, 4), M2C_FIELD(arg0, s32 *, 8));
        func_02035624(arg0, func_02034360(), 0);
    }
}
