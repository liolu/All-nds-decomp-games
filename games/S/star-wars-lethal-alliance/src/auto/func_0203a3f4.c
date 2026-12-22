#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
extern M2C_UNK data_020dc620;

void *func_0203a3f4(void *arg0) {
    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dc620;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0;
    return arg0;
}
