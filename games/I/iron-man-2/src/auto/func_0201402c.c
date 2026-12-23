/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

M2C_UNK func_0215e8f8(); /* extern */
extern M2C_UNK func_02013dbc;
extern M2C_UNK func_02013dd8;

void *func_0201402c(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0) = 0;
    M2C_FIELD(arg0, s32 *, 4) = 2;
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_0215e8f8(arg0 + 0xC, 2, 0x258, &func_02013dbc, &func_02013dd8);
    M2C_FIELD(arg0, s32 *, 0x4BC) = 0;
    return arg0;
}
