#include "m2c.h"

s32 *func_02048690();                            /* extern */
extern M2C_UNK data_0213dce0;

s32 func_02059670(void *arg0, s32 arg1) {
    void *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        var_r0 = M2C_FIELD(&data_0213dce0, void **, 0x28);
    }
    if (var_r0 == NULL) {
        return arg1;
    }
    return *func_02048690(M2C_FIELD(var_r0, s32 *, 0x1C));
}
