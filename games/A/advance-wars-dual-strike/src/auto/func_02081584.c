/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_0207c73c();                                /* extern */
M2C_UNK func_0207db04();                            /* extern */

void func_02081584(void *arg0) {
    if (func_0207c73c() != 0) {
        return;
    }
    func_0207db04();
    M2C_FIELD(arg0, s16 *, 0x2A) = 0;
}
