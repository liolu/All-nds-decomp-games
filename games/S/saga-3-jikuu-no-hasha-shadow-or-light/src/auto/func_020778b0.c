/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e184();                            /* extern */
extern M2C_UNK data_0211cd0c;

void *func_020778b0(void *arg0) {
    func_0202e184();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0211cd0c;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    return arg0;
}
