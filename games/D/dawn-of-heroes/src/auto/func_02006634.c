/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02002260();                   /* extern */

void func_02006634(void *arg0, u16 arg1) {
    M2C_FIELD(arg0, u16 *, 0x68) = arg1;
    M2C_FIELD(arg0, s32 *, 0x64) = func_02002260(M2C_FIELD(arg0, u16 *, 0x68) * 2, M2C_FIELD(arg0, s32 *, 0x58), 0);
}
