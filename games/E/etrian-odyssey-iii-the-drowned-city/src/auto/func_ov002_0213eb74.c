/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_02032e14();                            /* extern */

void func_ov002_0213eb74(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x10) == 0) {
        return;
    }
    func_02032e14();
    M2C_FIELD(arg0, s32 *, 0x10) = 0;
}
