/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0205f438();     /* extern */
extern M2C_UNK data_020fed10;
extern M2C_UNK data_02102db8;

void *func_0206c6bc(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020fed10;
    func_0205f438(&data_02102db8, 0, M2C_FIELD(arg0, s32 *, 4));
    return arg0;
}
