#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK data_020bc5f0;

void *func_0202f2f0(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc5f0;
    func_0202918c(M2C_FIELD(arg0, s32 *, 4));
    func_02029180(arg0);
    return arg0;
}
