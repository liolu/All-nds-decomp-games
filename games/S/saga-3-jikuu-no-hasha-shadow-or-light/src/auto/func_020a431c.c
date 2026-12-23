/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

void *func_0205a1c4();                /* extern */
s32 func_020a42d0();                                /* extern */
extern M2C_UNK data_0214886c;

s8 func_020a431c(s32 arg0, u32 arg1) {
    if (arg1 < 0xBU) {
        return M2C_FIELD(func_0205a1c4(&data_0214886c, func_020a42d0()), s8 *, 0xB);
    }
    return -1;
}
