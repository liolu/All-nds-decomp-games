/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020424a4();                             /* extern */

void func_02042078(void *arg0, s32 *arg1) {
    if (func_020424a4(arg0 + 0x28) != 0) {
        M2C_FIELD(arg0, s32 *, 0x38) = (s32) *arg1;
    }
}
