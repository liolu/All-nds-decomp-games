/* compiler: dsi/1.2 */
#include "m2c.h"

s32 *func_ov003_022657d8();                      /* extern */
extern M2C_UNK data_ov003_022acb1c;

s32 func_ov003_02275c78(void *arg0, s32 arg1) {
    void *var_r0;

    var_r0 = arg0;
    if (var_r0 == NULL) {
        var_r0 = M2C_FIELD(&data_ov003_022acb1c, void **, 0xC);
    }
    if (var_r0 == NULL) {
        return arg1;
    }
    return *func_ov003_022657d8(M2C_FIELD(var_r0, s32 *, 0x20));
}
