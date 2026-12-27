#include "m2c.h"

s32 func_02029168();                         /* extern */
M2C_UNK func_02030550();                            /* extern */
s32 func_ov002_021cb614();              /* extern */
extern M2C_UNK data_ov002_021dca18;

void *func_ov002_021d09b4(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    func_02030550();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_ov002_021dca18;
    var_r0                         = func_02029168(0xB4);
    if (var_r0 != 0) {
        var_r0 = func_ov002_021cb614(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x14) = var_r0;
    return arg0;
}
