/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

M2C_UNK func_020bd1e8();        /* extern */
extern M2C_UNK data_02129308;

void *func_020bb948(void *arg0, M2C_UNK arg1) {
    func_020bd1e8(arg0, arg1, 0);
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02129308;
    M2C_FIELD(arg0, s32 *, 0x14)   = 8;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    return arg0;
}
