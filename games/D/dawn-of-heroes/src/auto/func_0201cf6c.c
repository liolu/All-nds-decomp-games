/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_020054bc();                             /* extern */
extern M2C_UNK data_020a10c0;

void *func_0201cf6c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a10c0;
    M2C_FIELD(arg0, s32 *, 0xC)    = func_020054bc(0x40);
    M2C_FIELD(arg0, s32 *, 0xD8)   = 0;
    return arg0;
}
