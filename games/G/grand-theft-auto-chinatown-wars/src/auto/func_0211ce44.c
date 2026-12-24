/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 *func_02110b94();                            /* extern */
extern M2C_UNK data_021f2ca0;

s32 func_0211ce44(void *arg0, s32 arg1) {
    void *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        var_r0 = M2C_FIELD(&data_021f2ca0, void **, 0x10);
    }
    if (var_r0 == NULL) {
        return arg1;
    }
    return *func_02110b94(M2C_FIELD(var_r0, s32 *, 0x1C));
}
