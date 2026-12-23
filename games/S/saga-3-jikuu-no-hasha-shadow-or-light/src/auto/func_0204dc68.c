/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0204dc38();                      /* extern */
extern M2C_UNK data_02114d64;

void *func_0204dc68(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02114d64;
    func_0204dc38(arg0 + 4);
    M2C_FIELD(arg0, s8 *, 0x24)  = 0;
    M2C_FIELD(arg0, s32 *, 0x28) = 0;
    return arg0;
}
