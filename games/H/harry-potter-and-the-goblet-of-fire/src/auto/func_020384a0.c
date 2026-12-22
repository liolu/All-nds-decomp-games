/* compiler: 1.2/b56 -thumb */
#include "m2c.h"

M2C_UNK func_02037ddc();                            /* extern */
extern M2C_UNK data_020d11d8;

void *func_020384a0(void *arg0) {
    func_02037ddc();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d11d8;
    M2C_FIELD(arg0, s32 *, 0x28)   = 0;
    M2C_FIELD(arg0, s32 *, 0x2C)   = 0;
    return arg0;
}
