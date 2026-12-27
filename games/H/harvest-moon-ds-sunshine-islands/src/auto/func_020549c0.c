#include "m2c.h"

M2C_UNK func_02018a20();    /* extern */
s32 func_02029168();                         /* extern */
s32 func_0202eb5c();                        /* extern */
M2C_UNK func_02054ef4();                            /* extern */
extern s32 data_020bf934;
extern M2C_UNK data_020bf948;

void *func_020549c0(void *arg0) {
    s32 var_r0;

    func_02054ef4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020bf948;
    M2C_FIELD(arg0, s32 *, 4)      = 0;
    var_r0                         = func_02029168(0x10);
    if (var_r0 != 0) {
        var_r0 = func_0202eb5c(var_r0, data_020bf934);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    func_02018a20(arg0 + 8, 0, 0x20);
    return arg0;
}
