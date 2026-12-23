/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0205006c();            /* extern */
M2C_UNK func_020a8b9c();                            /* extern */
extern M2C_UNK data_0212da88;

void *func_020c7880(void *arg0) {
    func_020a8b9c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0212da88;
    M2C_FIELD(arg0, s32 *, 0x104)  = 0;
    M2C_FIELD(arg0, s32 *, 0x108)  = -1;
    M2C_FIELD(arg0, s8 *, 0x10C)   = 0;
    M2C_FIELD(arg0, s32 *, 0x110)  = 0;
    M2C_FIELD(arg0, s32 *, 0x118)  = 0;
    M2C_FIELD(arg0, s8 *, 0x11C)   = 0;
    M2C_FIELD(arg0, s8 *, 0x11D)   = 0;
    M2C_FIELD(arg0, s8 *, 0x11E)   = 0;
    M2C_FIELD(arg0, s8 *, 0x11F)   = 0;
    func_0205006c(arg0 + 0x120, 0, 4);
    return arg0;
}
