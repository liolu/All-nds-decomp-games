/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cd28c();           /* extern */
M2C_UNK func_020d7a50();             /* extern */
extern M2C_UNK data_02136a70;
extern M2C_UNK data_02136aa0;

void *func_020ce9e8(void *arg0) {
    s32 sp0;

    func_020cd28c(arg0, &data_02136a70);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02136aa0;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0x71E;
    func_020d7a50(&sp0, M2C_FIELD(arg0, s32 *, 8), 0x4C303030);
    M2C_FIELD(arg0, s32 *, 0xC) = sp0;
    return arg0;
}
