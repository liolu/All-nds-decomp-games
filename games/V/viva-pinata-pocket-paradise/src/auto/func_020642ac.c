/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02006c90();                             /* extern */
M2C_UNK func_0201ba50();                      /* extern */

void func_020642ac(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x428) = func_02006c90(M2C_FIELD(arg0, s32 *, 0x130));
    M2C_FIELD(arg0, s32 *, 0x244) = (s32) M2C_FIELD(arg0, s32 *, 0x428);
    M2C_FIELD(arg0, s32 *, 0x420) = 0;
    func_0201ba50(arg0);
}
