/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_02038760();                      /* extern */
M2C_UNK func_02046a7c();                            /* extern */
extern M2C_UNK data_02121bf4;

void *func_02086ab8(void *arg0) {
    func_02046a7c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02121bf4;
    M2C_FIELD(arg0, s32 *, 0xCC)   = 0;
    M2C_FIELD(arg0, s32 *, 0xD0)   = 0;
    func_02038760(arg0 + 0xD4);
    return arg0;
}
