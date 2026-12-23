/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02076530();                         /* extern */

void func_02077278(void *arg0, s32 arg1, s32 *arg2, s16 *arg3) {
    func_02076530(arg0 + 0x14);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) *arg2;
    M2C_FIELD(arg0, s16 *, 0x48) = (s16) *arg3;
}
