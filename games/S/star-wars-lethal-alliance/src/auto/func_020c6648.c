#include "m2c.h"

M2C_UNK func_020c6678();                            /* extern */
extern s32 data_020e1b28;
extern M2C_UNK data_020e4f4c;

void *func_020c6648(void *arg0) {
    func_020c6678();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e4f4c;
    M2C_FIELD(arg0, s32 *, 0xE4)   = (s32) data_020e1b28;
    return arg0;
}
