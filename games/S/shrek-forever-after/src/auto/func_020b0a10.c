/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02057c94();                 /* extern */

void func_020b0a10(void *arg0, s32 arg1, s32 arg2, s32 *arg3) {
    func_02057c94(arg0, arg2);
    M2C_FIELD(arg0, s32 *, 0xC) = (s32) *arg3;
}
