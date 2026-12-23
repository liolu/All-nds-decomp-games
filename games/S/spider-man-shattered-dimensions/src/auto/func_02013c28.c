/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

M2C_UNK func_02104cb0(); /* extern */
extern M2C_UNK func_02013710;
extern M2C_UNK func_02013774;

void *func_02013c28(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    func_02104cb0(arg0 + 4, 2, 0x25C, &func_02013710, &func_02013774);
    M2C_FIELD(arg0, s32 *, 0x4BC) = 0;
    M2C_FIELD(arg0, s8 *, 0x4C2)  = 0;
    M2C_FIELD(arg0, s8 *, 0x4C3)  = 0;
    return arg0;
}
