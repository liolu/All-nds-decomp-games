/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0200c408();               /* extern */
M2C_UNK func_020534cc();           /* extern */
M2C_UNK func_02054528();                            /* extern */

void func_02059e98(void *arg0) {
    M2C_UNK sp0;
    s32 temp_r0;

    func_02054528();
    func_020534cc(&sp0, arg0);
    temp_r0 = M2C_FIELD(arg0, s32 *, 0x20C);
    if (temp_r0 != 0) {
        func_0200c408(temp_r0, M2C_FIELD(&sp0, s16 *, 0) + 0x14, M2C_FIELD(&sp0, s16 *, 2) + 0xD);
    }
}
