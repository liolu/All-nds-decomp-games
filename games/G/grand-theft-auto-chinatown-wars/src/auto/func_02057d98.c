/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02058644();                      /* extern */
M2C_UNK func_020602d4();                         /* extern */

void func_02057d98(void *arg0) {
    func_020602d4(arg0 + 0x98);
    M2C_FIELD(arg0, s32 *, 0xBC) = 0;
    M2C_FIELD(arg0, s32 *, 0xC0) = 0;
    M2C_FIELD(arg0, s8 *, 0xC8)  = 0;
    M2C_FIELD(arg0, s8 *, 0xC9)  = 0;
    M2C_FIELD(arg0, s8 *, 0xCB)  = 0;
    M2C_FIELD(arg0, s8 *, 0xCD)  = 0;
    M2C_FIELD(arg0, s16 *, 0x90) = 0;
    M2C_FIELD(arg0, s16 *, 0x92) = 0;
    func_02058644(arg0);
}
