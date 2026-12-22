#include "m2c.h"

s32 func_020035cc();                    /* extern */
s32 func_020914c4();                     /* extern */
M2C_UNK func_020917e4();                            /* extern */
extern M2C_UNK data_020e28c8;
extern s32 data_020ec368;

void *func_02091eb0(void *arg0) {
    s32 var_r0;

    func_020917e4();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020e28c8;
    M2C_FIELD(arg0, s8 *, 0x6C)    = 0;
    M2C_FIELD(arg0, s32 *, 0x24)   = 0;
    var_r0                         = func_020035cc(data_020ec368, 0x1C);
    if (var_r0 != 0) {
        var_r0 = func_020914c4(var_r0, arg0);
    }
    M2C_FIELD(arg0, s32 *, 0x18) = var_r0;
    return arg0;
}
