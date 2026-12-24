/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020ad208();                 /* extern */
s32 func_ov056_022237ec();                          /* extern */

void func_ov056_022290d4(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) = arg1;
    if (func_ov056_022237ec() != 0) {
        func_020ad208(arg0 + 0x1C, arg1);
    }
}
