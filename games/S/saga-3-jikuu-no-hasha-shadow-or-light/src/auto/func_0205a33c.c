/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202b4b8();                      /* extern */
M2C_UNK func_0205a9e0();                      /* extern */
extern M2C_UNK data_02115c28;

void *func_0205a33c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115c28;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 0xC)    = -1;
    func_0205a9e0(arg0 + 0x28);
    func_0202b4b8(arg0 + 0x10);
    func_0202b4b8(arg0 + 0x1C);
    return arg0;
}
