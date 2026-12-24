/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016cbc();                 /* extern */

void func_ov098_02228b98(void *arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(arg0, s32 *, 0xF4) = arg1;
    func_02016cbc(arg0 + 0xFC, arg2);
}
