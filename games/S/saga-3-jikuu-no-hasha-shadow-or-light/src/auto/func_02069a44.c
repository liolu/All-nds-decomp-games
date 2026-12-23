/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_02093c98();                  /* extern */
s32 func_020b8a44();                       /* extern */
extern M2C_UNK data_02148b20;
extern M2C_UNK data_0214e4f0;

s32 func_02069a44(void *arg0) {
    if (func_02093c98(&data_0214e4f0, func_020b8a44(&data_02148b20)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x40) = 1;
    }
    M2C_FIELD(arg0, s32 *, 0x40) = 0;
    return 1;
}
