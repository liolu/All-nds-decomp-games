/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02054890();                             /* extern */

void func_02042efc(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0xC) = arg1;
    if (arg1 != 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_02054890(arg1);
    }
}
