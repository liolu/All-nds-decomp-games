/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

s32 func_020a6ee8();                             /* extern */
extern s32 data_02148910;
extern M2C_UNK data_0214b4a0;

s32 func_02061dc4(void *arg0) {
    if (func_020a6ee8(data_02148910) == 3) {
        M2C_FIELD(arg0, s32 *, 0x40) = (s32) M2C_FIELD(&data_0214b4a0, s32 *, 0x6C);
        return 1;
    }
    return 0;
}
