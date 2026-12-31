#include "m2c.h"

s32 _ll_sto_f();                /* extern */

void func_0202b544(void *arg0, M2C_UNK arg1, M2C_UNK arg2) {
    M2C_FIELD(arg0, s32 *, 4) = _ll_sto_f(arg1, arg2);
}
