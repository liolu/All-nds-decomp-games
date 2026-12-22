/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_02046cb8();                      /* extern */
s32 func_0204a158();                             /* extern */

void func_02043f40(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x3D8) = (s32) (M2C_FIELD(arg0, s32 *, 0x3D8) + 1);
    if ((M2C_FIELD(arg0, u8 *, 0x423) == 0) && (func_0204a158(M2C_FIELD(arg0, s32 *, 0x2A4)) != 0)) {
        M2C_FIELD(arg0, s32 *, 0x434) = (s32) (M2C_FIELD(arg0, s32 *, 0x434) + 1);
    }
    func_02046cb8(arg0);
}
