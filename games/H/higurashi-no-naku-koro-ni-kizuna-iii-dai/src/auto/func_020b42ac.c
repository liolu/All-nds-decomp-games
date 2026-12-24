/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_020bd614();                            /* extern */

void func_020b42ac(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x20) != 0) {
        func_020bd614();
        M2C_FIELD(arg0, s32 *, 0x20) = 0;
    }
    M2C_FIELD(arg0, s8 *, 0x1D7) = 1;
}
