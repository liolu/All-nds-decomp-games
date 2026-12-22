#include "m2c.h"

M2C_UNK func_0200129c();                            /* extern */
s32 func_020035cc();                    /* extern */
s32 func_0203521c();                    /* extern */
extern M2C_UNK data_020dbacc;
extern s32 data_020ec368;

void *func_02035778(void *arg0, M2C_UNK arg1) {
    s32 var_r0;

    func_0200129c();
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020dbacc;
    M2C_FIELD(arg0, s32 *, 0xC)    = (s32) (M2C_FIELD(arg0, s32 *, 0xC) | 4);
    var_r0                         = func_020035cc(data_020ec368, 0x40);
    if (var_r0 != 0) {
        var_r0 = func_0203521c(var_r0, arg1);
    }
    M2C_FIELD(arg0, s32 *, 0x10) = var_r0;
    return arg0;
}
