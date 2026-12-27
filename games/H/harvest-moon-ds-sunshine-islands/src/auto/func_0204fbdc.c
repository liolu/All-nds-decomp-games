#include "m2c.h"

M2C_UNK func_0202ba04();                /* extern */
extern M2C_UNK data_020bf2ec;

void *func_0204fbdc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bf2ec;
    func_0202ba04(M2C_FIELD(arg0, s32 *, 0x34), 1);
    return arg0;
}
