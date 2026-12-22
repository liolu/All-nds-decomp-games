#include "m2c.h"

M2C_UNK func_02022858();                      /* extern */
extern M2C_UNK data_0208f100;

void *func_0204d2b0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0208f100;
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        func_02022858();
    }
    M2C_FIELD(arg0, s32 *, 8) = 0;
    func_02022858(arg0);
    return arg0;
}
