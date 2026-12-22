#include "m2c.h"

M2C_UNK func_0202caa0();                            /* extern */
M2C_UNK func_02061390(); /* extern */
extern M2C_UNK data_020a21a8;

void *func_02061224(void *arg0, M2C_UNK arg1, M2C_UNK arg2, M2C_UNK arg3, s32 arg4) {
    s32 var_ip;

    func_0202caa0();
    var_ip                         = arg4;
    M2C_FIELD(arg0, M2C_UNK **, 0) = &data_020a21a8;
    if (var_ip <= 0) {
        var_ip = 0;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = var_ip;
    func_02061390(arg0, arg1, arg2, arg3);
    return arg0;
}
