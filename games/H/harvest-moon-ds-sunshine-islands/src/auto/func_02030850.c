#include "m2c.h"

M2C_UNK func_02029180();                      /* extern */
M2C_UNK func_0202918c();                         /* extern */
extern M2C_UNK data_020bc7e8;

void *func_02030850(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bc7e8;
    func_0202918c(M2C_FIELD(arg0, s32 *, 0x18));
    func_02029180(arg0);
    return arg0;
}
