/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0200d424();                    /* extern */
s32 func_0203a32c();                         /* extern */
extern M2C_UNK data_02102a34;
extern M2C_UNK data_0210e828;

void *func_0201222c(void *arg0, M2C_UNK arg1) {
    s32 var_r0;
    s32 var_r0_2;

    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_02102a34;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_0210e828;
    M2C_FIELD(arg0, s32 *, 0xC)    = 0;
    M2C_FIELD(arg0, s32 *, 0x10)   = 0xA;
    var_r0                         = func_0203a32c(0x10);
    if (var_r0 != 0) {
        var_r0 = func_0200d424(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 4) = var_r0;
    var_r0_2                  = func_0203a32c(0x10);
    if (var_r0_2 != 0) {
        var_r0_2 = func_0200d424(var_r0_2, arg1);
    }
    M2C_FIELD(arg0, s32 *, 8) = var_r0_2;
    return arg0;
}
