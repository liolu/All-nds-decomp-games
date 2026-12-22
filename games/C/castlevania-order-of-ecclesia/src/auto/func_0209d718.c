#include "m2c.h"

extern s32 data_02159a20;
extern M2C_UNK data_02159a70;

M2C_UNK *func_0209d718(void) {
    M2C_UNK *var_r0;

    var_r0 = NULL;
    if (data_02159a20 != 0) {
        var_r0 = &data_02159a70;
    }
    return var_r0;
}
