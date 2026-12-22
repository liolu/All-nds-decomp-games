#include "m2c.h"

M2C_UNK func_020878b8();                            /* extern */
extern M2C_UNK data_020e2290;

void *func_0208795c(void *arg0) {
    func_020878b8();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e2290;
    M2C_FIELD(arg0, s32 *, 0x1C)   = 0;
    M2C_FIELD(arg0, s16 *, 0x20)   = 0;
    M2C_FIELD(arg0, s8 *, 0x24)    = 0;
    M2C_FIELD(arg0, s8 *, 0x25)    = 0;
    return arg0;
}
