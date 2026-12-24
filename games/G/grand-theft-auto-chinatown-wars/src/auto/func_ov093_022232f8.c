/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_02016c80();                      /* extern */
s32 func_02016cd0();                          /* extern */

void func_ov093_022232f8(void *arg0) {
    M2C_FIELD(arg0, s8 *, 0x20) = 1;
    if (func_02016cd0(arg0 + 0x36C) != 0) {
        func_02016c80(arg0 + 0x36C);
    }
}
