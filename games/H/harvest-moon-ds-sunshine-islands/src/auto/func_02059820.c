#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
M2C_UNK func_02059a10();                      /* extern */
extern M2C_UNK data_020bfa14;

void *func_02059820(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bfa14;
    func_0202918c(M2C_FIELD(arg0, s32 *, 4));
    func_02059a10(arg0);
    func_02029180(arg0);
    return arg0;
}
