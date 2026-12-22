/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_02014d60();      /* extern */
extern M2C_UNK data_02071dd8;

s32 func_0202f618(void *arg0, M2C_UNK arg1) {
    void *var_r0;

    if (((u32) (M2C_FIELD(arg0, s32 *, 0x20) << 0x1F) >> 0x1F) == 0) {
        var_r0 = arg0 + 0x21;
    } else {
        var_r0 = M2C_FIELD(arg0, void **, 0x28);
    }
    if (func_02014d60(var_r0, &data_02071dd8, arg1) == 1) {
        return 0;
    }
    return 2;
}
