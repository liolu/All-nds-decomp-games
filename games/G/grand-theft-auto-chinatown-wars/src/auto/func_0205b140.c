/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020602d4();                         /* extern */

void func_0205b140(void *arg0) {
    func_020602d4(arg0 + 0xBC);
    M2C_FIELD(arg0, s32 *, 0x98)  = 0;
    M2C_FIELD(arg0, s8 *, 0x101)  = 0;
    M2C_FIELD(arg0, s32 *, 0x104) = 0;
    M2C_FIELD(arg0, s32 *, 0xD8)  = 0;
    M2C_FIELD(arg0, s32 *, 0xD4)  = (s32) M2C_FIELD(arg0, s32 *, 0xD8);
}
