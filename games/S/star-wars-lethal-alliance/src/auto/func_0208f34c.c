#include "m2c.h"

M2C_UNK func_0208f2e0();                            /* extern */
extern M2C_UNK data_020e26e0;

void *func_0208f34c(void *arg0) {
    func_0208f2e0();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e26e0;
    M2C_FIELD(arg0, s32 *, 0x18)   = 0;
    return arg0;
}
