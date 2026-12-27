#include "m2c.h"

M2C_UNK func_020a76e0();                            /* extern */
extern M2C_UNK data_020da324;

void *func_020a7260(void *arg0) {
    func_020a76e0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020da324;
    M2C_FIELD(arg0, s32 *, 0xE0)   = -1;
    M2C_FIELD(arg0, s32 *, 0xE4)   = -1;
    return arg0;
}
