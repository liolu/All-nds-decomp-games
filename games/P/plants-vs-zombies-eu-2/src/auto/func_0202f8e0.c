/* compiler: dsi/1.1 */
#include "m2c.h"

M2C_UNK func_0202ed24();                            /* extern */

void func_0202f8e0(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x4C) == 0) {
        return;
    }
    func_0202ed24();
    M2C_FIELD(arg0, s32 *, 0x4C) = 0;
    M2C_FIELD(arg0, s32 *, 0x50) = 0;
}
