/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0203feb8();                            /* extern */

void func_021477b4(void *arg0, void *arg1) {
    func_0203feb8();
    M2C_FIELD(arg0, u8 *, 0xC)   = (u8) M2C_FIELD(arg1, u8 *, 0xC);
    M2C_FIELD(arg0, u8 *, 0xD)   = (u8) M2C_FIELD(arg1, u8 *, 0xD);
    M2C_FIELD(arg0, s32 *, 0x10) = (s32) M2C_FIELD(arg1, s32 *, 0x10);
}
