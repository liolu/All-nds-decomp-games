/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020458cc();                            /* extern */
extern M2C_UNK data_021214f4;

void *func_02083498(void *arg0) {
    func_020458cc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021214f4;
    M2C_FIELD(arg0, s8 *, 0x130)   = 0;
    M2C_FIELD(arg0, s32 *, 0x134)  = 0;
    M2C_FIELD(arg0, s32 *, 0x138)  = 0;
    M2C_FIELD(arg0, s16 *, 0x13C)  = 0;
    M2C_FIELD(arg0, s16 *, 0x13E)  = 0;
    return arg0;
}
