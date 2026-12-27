#include "m2c.h"

s32 func_02029168();                         /* extern */
s32 func_0202eb5c();                  /* extern */
M2C_UNK func_02044964();                            /* extern */
extern M2C_UNK data_020c58ec;
extern M2C_UNK data_020c590c;

void *func_0208efac(void *arg0) {
    s32 var_r0;

    func_02044964();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020c590c;
    var_r0                         = func_02029168(0x10);
    if (var_r0 != 0) {
        var_r0 = func_0202eb5c(var_r0, &data_020c58ec);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    return arg0;
}
