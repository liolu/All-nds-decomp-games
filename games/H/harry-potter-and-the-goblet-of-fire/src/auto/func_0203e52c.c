/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_0203e3e0();                            /* extern */
extern M2C_UNK data_020d18a0;

void *func_0203e52c(void *arg0) {
    func_0203e3e0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d18a0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    M2C_FIELD(arg0, s32 *, 0x14)   = 0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
