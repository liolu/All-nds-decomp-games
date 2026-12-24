#include "m2c.h"

M2C_UNK func_02099804(s32);                         /* extern */

void *func_020a3a10(void *arg0) {
    func_02099804(M2C_FIELD(arg0, s32 *, 0));
    func_02099804(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
