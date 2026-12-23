/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_0201caa4();                            /* extern */

void func_0201ca88(void *arg0, void *arg1) {
    func_0201caa4();
    M2C_FIELD(arg1, s32 *, 0xC)  = (s32) M2C_FIELD(arg0, s32 *, 0x6B8);
    M2C_FIELD(arg1, s32 *, 0x10) = (s32) M2C_FIELD(arg0, s32 *, 0x6BC);
}
