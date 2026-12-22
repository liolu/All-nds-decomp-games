/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_0200c6cc();              /* extern */
M2C_UNK func_0200c9c0();                            /* extern */
extern M2C_UNK data_0210071c;
extern M2C_UNK func_0200c9b0;

s32 func_0200c728(void) {
    s32 temp_r0;

    temp_r0                                = func_0200c6cc(&func_0200c9b0, 0);
    M2C_FIELD(&data_0210071c, s32 *, 0x10) = temp_r0;
    if (temp_r0 == 0) {
        func_0200c9c0();
    }
    return M2C_FIELD(&data_0210071c, s32 *, 0x10);
}
