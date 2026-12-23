/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_0202e184();                            /* extern */
extern M2C_UNK data_02130c54;

void *func_020d13ec(void *arg0) {
    func_0202e184();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02130c54;
    M2C_FIELD(arg0, s32 *, 0xB8)   = 0;
    M2C_FIELD(arg0, s8 *, 0xBC)    = 0;
    M2C_FIELD(arg0, s8 *, 0xBD)    = 0;
    M2C_FIELD(arg0, s32 *, 0xC0)   = 0;
    M2C_FIELD(arg0, s8 *, 0xC4)    = 0;
    return arg0;
}
