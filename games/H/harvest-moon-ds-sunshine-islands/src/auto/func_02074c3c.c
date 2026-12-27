#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK data_020c3740;

void *func_02074c3c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c3740;
    func_0202918c(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_02029180(arg0);
    return arg0;
}
