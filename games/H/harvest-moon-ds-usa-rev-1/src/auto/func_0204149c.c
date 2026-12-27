#include "m2c.h"

M2C_UNK func_02025070(s32);                         /* extern */
M2C_UNK func_020303c8(void *);                      /* extern */
M2C_UNK func_020ca164(void *);                      /* extern */
extern M2C_UNK data_0217f3e8;

void *func_0204149c(void *arg0) {
    M2C_FIELD(arg0, M2C_UNK **, 0xbac4) = &data_0217f3e8;
    func_02025070(arg0 + 0xbac4);
    func_020303c8(arg0);
    func_020ca164(arg0);
    return arg0;
}
