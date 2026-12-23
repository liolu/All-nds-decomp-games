/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

M2C_UNK func_02026840();                         /* extern */

void func_02012714(void *arg0) {
    func_02026840(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s8 *, 0x69)  = 0;
    M2C_FIELD(arg0, s8 *, 0x68)  = 0;
    M2C_FIELD(arg0, s32 *, 0xCC) = -1;
}
