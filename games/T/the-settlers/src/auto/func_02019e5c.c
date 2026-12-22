#include "m2c.h"

M2C_UNK func_02019e20();             /* extern */
extern M2C_UNK data_02085708;

void *func_02019e5c(void *arg0) {
    func_02019e20(arg0, 0);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02085708;
    M2C_FIELD(arg0, s16 *, 4)      = 3;
    return arg0;
}
