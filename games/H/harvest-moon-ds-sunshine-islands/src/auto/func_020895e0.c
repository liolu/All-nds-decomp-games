#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202ba04();                /* extern */
extern M2C_UNK data_020c51d8;

void *func_020895e0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c51d8;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 8), 0);
    func_02029180(arg0);
    return arg0;
}
