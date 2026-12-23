/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */
M2C_UNK func_02075eb0();                            /* extern */

void func_ov004_0213f48c(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x5C) != 0) {
        func_02075eb0();
        M2C_FIELD(arg0, s32 *, 0x5C) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x54) != 0) {
        func_0202b6e4();
        M2C_FIELD(arg0, s32 *, 0x54) = 0;
    }
    if (M2C_FIELD(arg0, s32 *, 0x58) == 0) {
        return;
    }
    func_0202b6e4();
    M2C_FIELD(arg0, s32 *, 0x58) = 0;
}
