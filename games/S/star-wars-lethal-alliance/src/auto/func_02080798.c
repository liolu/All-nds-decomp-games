#include "m2c.h"

u32 func_02080798(void *arg0) {
    u32 var_r2;

    var_r2 = M2C_FIELD(arg0, u32 *, 8);
    if ((u32) M2C_FIELD(arg0, u32 *, 0) < var_r2) {
        var_r2 = M2C_FIELD(arg0, u32 *, 4);
    }
    return var_r2;
}
