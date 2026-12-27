#include "m2c.h"

M2C_UNK func_0205d660();                            /* extern */
extern M2C_UNK data_020bfe9c;

void *func_0205d3dc(void *arg0) {
    func_0205d660();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bfe9c;
    M2C_FIELD(arg0, s32 *, 8)      = 0;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
