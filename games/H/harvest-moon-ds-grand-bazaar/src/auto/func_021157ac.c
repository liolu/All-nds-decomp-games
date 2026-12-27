#include "m2c.h"

s32 *func_021217ec();                            /* extern */
extern M2C_UNK data_02280a60;

s32 func_021157ac(void *arg0, s32 arg1) {
    void *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        var_r0 = M2C_FIELD(&data_02280a60, void **, 0xC);
    }
    if (var_r0 == NULL) {
        return arg1;
    }
    return *func_021217ec(M2C_FIELD(var_r0, s32 *, 0x1C));
}
