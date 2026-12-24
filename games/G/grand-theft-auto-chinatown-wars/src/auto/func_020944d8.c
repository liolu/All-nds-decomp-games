/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_01ff80c4();                 /* extern */

void func_020944d8(void *arg0, void *arg1, s32 arg2) {
    if ((M2C_FIELD(arg0, s32 *, 0xA0) == 0) || (arg2 != 0)) {
        M2C_FIELD(arg0, s32 *, 0xA0) = 1;
        func_01ff80c4(arg0 + 0x8C, arg2);
        M2C_FIELD(arg0, s32 *, 0x90) = (s32) M2C_FIELD(arg1, u8 *, 0x204);
        M2C_FIELD(arg0, s32 *, 0x94) = (s32) M2C_FIELD(arg1, u8 *, 0x205);
    }
}
