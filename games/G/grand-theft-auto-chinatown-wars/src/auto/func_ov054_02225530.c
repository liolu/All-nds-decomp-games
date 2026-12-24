/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad218();                 /* extern */
s32 func_ov054_022244f0();                          /* extern */

void func_ov054_02225530(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x44) = arg1;
    if (func_ov054_022244f0() != 0) {
        func_020ad218(arg0 + 0x1C, arg1);
    }
}
