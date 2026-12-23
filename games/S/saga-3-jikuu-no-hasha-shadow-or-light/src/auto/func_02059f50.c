/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202726c();                      /* extern */
extern M2C_UNK data_02115c00;

void *func_02059f50(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02115c00;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    func_0202726c(arg0 + 8);
    M2C_FIELD(arg0, s32 *, 0x80) = 0;
    M2C_FIELD(arg0, s32 *, 4)    = (s32) (2 | M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
