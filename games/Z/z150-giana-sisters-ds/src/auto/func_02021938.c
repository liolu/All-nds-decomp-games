/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02019384();            /* extern */
extern M2C_UNK func_02021180;
extern M2C_UNK func_02021228;
extern M2C_UNK func_02021280;
extern M2C_UNK func_020213e0;

void func_02021938(void *arg0) {
    func_02019384(0, arg0, 0x4C);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_02021180;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_02021228;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_02021280;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_020213e0;
}
