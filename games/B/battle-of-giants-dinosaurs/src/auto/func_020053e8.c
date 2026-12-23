/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02005430();                      /* extern */

void *func_020053e8(void *arg0) {
    M2C_FIELD(arg0, s32 *, 4) = 0x22;
    func_02005430(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x24) = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    M2C_FIELD(arg0, s32 *, 0x2C) = 0;
    M2C_FIELD(arg0, s8 *, 0x30)  = 1;
    M2C_FIELD(arg0, s8 *, 0x31)  = 1;
    M2C_FIELD(arg0, s8 *, 0x32)  = 1;
    M2C_FIELD(arg0, s8 *, 0x33)  = 1;
    M2C_FIELD(arg0, s8 *, 0x34)  = 1;
    M2C_FIELD(arg0, s8 *, 0x35)  = 1;
    M2C_FIELD(arg0, s8 *, 0x36)  = 0;
    return arg0;
}
