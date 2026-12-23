/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0204555c();                      /* extern */
s32 func_020a54b8();                             /* extern */

void func_02047e8c(void *arg0, s32 arg1) {
    if ((M2C_FIELD(arg0, s32 *, 0x20) == func_020a54b8(arg1)) || (M2C_FIELD(arg0, s32 *, 0x1C) == func_020a54b8(arg1))) {
        func_0204555c(arg0);
    }
}
