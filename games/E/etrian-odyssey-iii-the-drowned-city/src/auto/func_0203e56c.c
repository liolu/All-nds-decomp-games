/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02005578();                            /* extern */
void *func_0203e1d8();                              /* extern */

s32 func_0203e56c(s32 arg0, s32 arg1) {
    void *temp_r0;

    temp_r0 = func_0203e1d8();
    if (arg1 < 0x40) {
        return M2C_FIELD(temp_r0, s32 *, 4) + (arg1 << 8);
    }
    func_02005578();
    return 0;
}
