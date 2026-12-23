/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a6ee4();                             /* extern */
M2C_UNK func_020a6ee8();                         /* extern */
s32 func_020aa4c8();                        /* extern */
extern s32 data_02148910;

s32 func_0206369c(void *arg0) {
    if (func_020aa4c8(func_020a6ee4(data_02148910), 0) != 0) {
        func_020a6ee8(data_02148910);
    }
    M2C_FIELD(arg0, s32 *, 0x40) = -1;
    return 0;
}
