/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02076530();                         /* extern */

void func_0208fc10(void *arg0, void *arg1) {
    func_02076530(arg0 + 0x24);
    M2C_FIELD(arg0, s32 *, 0x44) = (s32) M2C_FIELD(arg1, s32 *, 0x20);
    M2C_FIELD(arg0, s16 *, 0x48) = (s16) M2C_FIELD(arg1, s16 *, 0x24);
    M2C_FIELD(arg0, s32 *, 0x4C) = (s32) M2C_FIELD(arg1, s32 *, 0x28);
}
