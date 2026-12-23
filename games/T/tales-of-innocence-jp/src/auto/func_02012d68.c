/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02014560();                             /* extern */
s32 func_02014570();                             /* extern */

void func_02012d68(void *arg0, s16 arg1) {
    M2C_FIELD(arg0, s16 *, 0x24) = arg1;
    M2C_FIELD(arg0, s32 *, 0x28) = func_02014560(arg1);
    M2C_FIELD(arg0, s32 *, 0x2C) = func_02014570(arg1);
}
