/* compiler: dsi/1.1 */
#include "m2c.h"

s32 func_020342ac();                             /* extern */
M2C_UNK func_020b2ea4();                            /* extern */
extern s32 data_02109ecc;

void func_020b3298(void) {
    if (data_02109ecc != 0) {
        return;
    }
    if (func_020342ac(0x1184) == 0) {
        return;
    }
    func_020b2ea4();
}
