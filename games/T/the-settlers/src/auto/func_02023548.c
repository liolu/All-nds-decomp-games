#include "m2c.h"

M2C_UNK func_02013864();                            /* extern */
extern M2C_UNK data_0208504c;

void *func_02023548(void *arg0) {
    func_02013864();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0208504c;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    return arg0;
}
