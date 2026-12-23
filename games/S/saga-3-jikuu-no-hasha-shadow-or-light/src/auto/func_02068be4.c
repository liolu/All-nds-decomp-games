/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020b8a44();                       /* extern */
extern M2C_UNK data_02148b20;

s32 func_02068be4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x40) = func_020b8a44(&data_02148b20);
    return 1;
}
