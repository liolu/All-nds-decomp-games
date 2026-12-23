/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

s32 func_02051108();               /* extern */
M2C_UNK func_02051624();           /* extern */
extern M2C_UNK data_0205f606;

s32 func_0204126c(void *arg0, M2C_UNK arg1) {
    func_02051624(arg0 + 0x34, arg1, 0);
    if (M2C_FIELD(arg0, u8 *, 0x60) != 0) {
        return 0;
    }
    M2C_FIELD(arg0, s32 *, 0x7C) = func_02051108(arg0 + 0x34, &data_0205f606);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 0x84) = 0;
    return 1;
}
