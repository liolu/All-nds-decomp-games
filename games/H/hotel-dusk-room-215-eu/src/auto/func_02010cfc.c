#include "m2c.h"

M2C_UNK func_020a12dc();                         /* extern */
extern M2C_UNK data_020ed5d8;

void *func_02010cfc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ed5d8;
    func_020a12dc(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x36DC) = 0;
    return arg0;
}
