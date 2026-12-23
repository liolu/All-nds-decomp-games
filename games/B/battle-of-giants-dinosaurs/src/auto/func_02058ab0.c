/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_020587a0(); /* extern */

s32 func_02058ab0(void *arg0, void **arg1) {
    s32 sp4;
    M2C_UNK sp0;

    func_020587a0(arg0, M2C_FIELD(*arg1, s32(**)(void **, s32), 0x14)(arg1, M2C_FIELD(arg0, s32 *, 0xC)), &sp4, &sp0);
    return M2C_FIELD(arg0, s32 *, 4) + (0x2C * sp4);
}
