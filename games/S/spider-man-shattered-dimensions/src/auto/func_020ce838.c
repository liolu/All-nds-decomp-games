/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_020cd28c();           /* extern */
M2C_UNK func_020d7a50();             /* extern */
extern M2C_UNK data_02136a30;
extern M2C_UNK data_02136a60;

void *func_020ce838(void *arg0) {
    s32 sp0;

    func_020cd28c(arg0, &data_02136a30);
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02136a60;
    M2C_FIELD(arg0, s32 *, 0x10)   = -1;
    M2C_FIELD(arg0, s8 *, 0x14)    = 0;
    M2C_FIELD(arg0, s8 *, 0x15)    = 1;
    func_020d7a50(&sp0, M2C_FIELD(arg0, s32 *, 8), 0x54303030);
    M2C_FIELD(arg0, s32 *, 0xC) = sp0;
    return arg0;
}
