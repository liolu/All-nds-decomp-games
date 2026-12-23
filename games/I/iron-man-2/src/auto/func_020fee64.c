/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_020fee08();                            /* extern */
M2C_UNK func_020ff500();                      /* extern */
extern M2C_UNK data_021998c8;

void *func_020fee64(void *arg0) {
    func_020fee08();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_021998c8;
    M2C_FIELD(arg0, s8 *, 0xE)     = 1;
    func_020ff500(arg0 + 0x10);
    M2C_FIELD(arg0, s32 *, 0xD8) = 0;
    M2C_FIELD(arg0, s32 *, 0xDC) = 0;
    M2C_FIELD(arg0, s32 *, 0xE0) = 0;
    M2C_FIELD(arg0, s32 *, 0xE4) = 0;
    M2C_FIELD(arg0, s32 *, 0xE8) = 0;
    M2C_FIELD(arg0, s32 *, 0xEC) = 0;
    return arg0;
}
