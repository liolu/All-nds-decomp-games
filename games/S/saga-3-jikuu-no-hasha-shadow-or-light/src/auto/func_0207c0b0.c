/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02038760();                      /* extern */
M2C_UNK func_02072064();                            /* extern */
M2C_UNK func_020a418c();                      /* extern */
extern M2C_UNK data_0211ff44;

void *func_0207c0b0(void *arg0) {
    func_02072064();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211ff44;
    func_020a418c(arg0 + 0x190);
    func_02038760(arg0 + 0x1B8);
    M2C_FIELD(arg0, s32 *, 0x1EC) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F0) = 0;
    M2C_FIELD(arg0, s32 *, 0x1F4) = -1;
    M2C_FIELD(arg0, s32 *, 0x1F8) = 0;
    M2C_FIELD(arg0, s32 *, 0x1FC) = 0;
    M2C_FIELD(arg0, s32 *, 0x30)  = -1;
    return arg0;
}
