/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0202b6e4();                            /* extern */

void func_ov003_0214c7dc(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x60) == 0) {
        return;
    }
    func_0202b6e4();
    M2C_FIELD(arg0, s32 *, 0x60) = 0;
    M2C_FIELD(arg0, s16 *, 0x64) = 0;
}
