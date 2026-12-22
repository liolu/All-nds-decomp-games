/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_020360c0();                            /* extern */
extern M2C_UNK data_020d0ffc;

void *func_02037258(void *arg0) {
    func_020360c0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d0ffc;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
