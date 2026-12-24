#include "m2c.h"

M2C_UNK func_02071c60();                            /* extern */
M2C_UNK func_020997f8(s32);                         /* extern */

void *func_02071844(void *arg0) {
    func_02071c60();
    func_020997f8(M2C_FIELD(arg0, s32 *, 8));
    return arg0;
}
