/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_020baafc();                /* extern */
extern M2C_UNK data_0214b350;

s32 func_020a2404(void *arg0) {
    if (M2C_FIELD(func_020baafc(&data_0214b350, M2C_FIELD(arg0, s32 *, 0xEC)), s32 *, 0x1C) == 4) {
        return 1;
    }
    return 0;
}
