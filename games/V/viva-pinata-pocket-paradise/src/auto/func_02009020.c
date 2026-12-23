/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02078c40();            /* extern */

void func_02009020(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) | 1);
    M2C_FIELD(arg0, s32 *, 0xD8) = (s32) (M2C_FIELD(arg0, s32 *, 0xD8) | 2);
    func_02078c40(arg0 + 0x7C, 1, arg1);
}
