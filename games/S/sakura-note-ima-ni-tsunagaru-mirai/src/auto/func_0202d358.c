#include "m2c.h"

M2C_UNK func_02012438();                         /* extern */
extern M2C_UNK data_020936f8;

void *func_0202d358(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020936f8;
    func_02012438(arg0 + 4);
    M2C_FIELD(arg0, s32 *, 0x54) = 1;
    return arg0;
}
