/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_01ffb560();    /* extern */
extern M2C_UNK func_0202a078;
extern M2C_UNK func_0202a18c;
extern M2C_UNK func_0202a210;
extern M2C_UNK func_0202a36c;

void func_0202ab50(void *arg0) {
    func_01ffb560(0, arg0, 0x48);
    M2C_FIELD(arg0, s32 *, 0x10)      = 1;
    M2C_FIELD(arg0, s32 *, 0x14)      = 3;
    M2C_FIELD(arg0, M2C_UNK **, 0x18) = &func_0202a078;
    M2C_FIELD(arg0, M2C_UNK **, 0x1C) = &func_0202a18c;
    M2C_FIELD(arg0, M2C_UNK **, 0x20) = &func_0202a210;
    M2C_FIELD(arg0, M2C_UNK **, 0x24) = &func_0202a36c;
}
