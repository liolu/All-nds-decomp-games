#include "m2c.h"

M2C_UNK func_02029e24();                         /* extern */
extern M2C_UNK data_020c4bac;

void *func_02085b58(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c4bac;
    func_02029e24(M2C_FIELD(arg0, s32 *, 0xC));
    return arg0;
}
