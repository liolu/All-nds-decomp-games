/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_020c8c8c();                         /* extern */
M2C_UNK func_020c8c98();                      /* extern */
M2C_UNK func_020def94();                            /* extern */
extern M2C_UNK data_02196b28;

void *func_020e1f38(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02196b28;
    func_020def94();
    func_020c8c8c(M2C_FIELD(arg0, s32 *, 4));
    func_020c8c98(arg0);
    return arg0;
}
