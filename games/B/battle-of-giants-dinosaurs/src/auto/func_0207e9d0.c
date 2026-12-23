/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0207e6c0();            /* extern */
M2C_UNK func_0207e7a0();                    /* extern */

void func_0207e9d0(void *arg0, s32 arg1) {
    func_0207e6c0(arg0, M2C_FIELD(arg0, s32 *, 8) + 1, 0);
    func_0207e7a0(M2C_FIELD(arg0, s32 *, 0xC) + (0x24 * M2C_FIELD(arg0, s32 *, 8)), arg1);
    M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) + 1);
}
