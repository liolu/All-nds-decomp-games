/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */

void func_ov055_022256ac(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x59) = 1;
    if ((M2C_FIELD(arg0, u8 *, 0x5A) != 0) && (func_02016cd0(arg0 + 0x34) != 0)) {
        func_02016c80(arg0 + 0x34);
    }
}
