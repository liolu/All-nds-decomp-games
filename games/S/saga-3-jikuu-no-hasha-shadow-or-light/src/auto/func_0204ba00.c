/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020396a0();                      /* extern */
s32 func_0204d1bc();                                /* extern */

s32 func_0204ba00(void *arg0) {
    if (func_0204d1bc() != 0) {
        M2C_FIELD(arg0, s16 *, 0x28) = (s16) M2C_FIELD(arg0, s32 *, 0x48);
        M2C_FIELD(arg0, s16 *, 0x2A) = (s16) M2C_FIELD(arg0, s32 *, 0x4C);
        M2C_FIELD(arg0, s16 *, 0x2C) = (s16) M2C_FIELD(arg0, s32 *, 0x50);
        M2C_FIELD(arg0, s32 *, 0x60) = 1;
        func_020396a0(arg0 + 0x30);
        func_020396a0(arg0 + 0x3C);
        func_020396a0(arg0 + 0x48);
        func_020396a0(arg0 + 0x54);
        return 1;
    }
    return 0;
}
