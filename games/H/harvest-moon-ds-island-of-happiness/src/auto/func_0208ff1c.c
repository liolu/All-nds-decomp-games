#include "m2c.h"

s32 func_0203c874();              /* extern */
extern M2C_UNK data_020d7734;
extern M2C_UNK data_020d77b8;

void *func_0208ff1c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020d7734;
    M2C_FIELD(arg0, s32 *, 4)      = func_0203c874(0x78, &data_020d77b8);
    M2C_FIELD(arg0, s8 *, 0x10)    = 0;
    M2C_FIELD(arg0, s8 *, 0x13)    = 0;
    M2C_FIELD(arg0, s8 *, 0x11)    = 0;
    return arg0;
}
