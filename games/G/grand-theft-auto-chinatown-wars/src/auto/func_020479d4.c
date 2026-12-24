/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

void func_020479d4(void *arg0, s32 arg1) {
    if (arg1 != 0) {
        M2C_FIELD(arg0, u16 *, 0x4E) = (u16) (0x40 | M2C_FIELD(arg0, u16 *, 0x4E));
        return;
    }
    M2C_FIELD(M2C_FIELD(arg0, void **, 0), M2C_UNK (**)(void *, s32), 0x70)(arg0, 0x40);
}
