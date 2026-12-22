/* compiler: 2.0/base */
#include "m2c.h"

M2C_UNK func_0206191c();             /* extern */
extern M2C_UNK data_020ffca4;

void *func_02093d14(void *arg0, s8 arg1, s8 arg2, s8 arg3) {
    func_0206191c(arg0, 1);
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020ffca4;
    M2C_FIELD(arg0, s8 *, 6)       = arg1;
    M2C_FIELD(arg0, s8 *, 7)       = arg2;
    M2C_FIELD(arg0, s8 *, 8)       = arg3;
    return arg0;
}
