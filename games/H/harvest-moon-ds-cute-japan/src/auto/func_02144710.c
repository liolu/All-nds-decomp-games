/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                         /* extern */
M2C_UNK func_020c8c98();                      /* extern */
extern M2C_UNK data_0219824c;

void *func_02144710(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0219824c;
    func_020c8c8c(M2C_FIELD(arg0, s32 *, 4));
    M2C_FIELD(arg0, s32 *, 4) = 0;
    func_020c8c98(arg0);
    return arg0;
}
