#include "m2c.h"

s32 func_02029174();                         /* extern */
extern M2C_UNK data_020bf5b4;

void *func_02052d8c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bf5b4;
    M2C_FIELD(arg0, s32 *, 4)      = func_02029174(0x90);
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s8 *, 0x1A)    = -1;
    M2C_FIELD(arg0, s8 *, 0x18)    = 0;
    M2C_FIELD(arg0, s8 *, 0x1B)    = 0;
    M2C_FIELD(arg0, s8 *, 0x19)    = 0;
    return arg0;
}
