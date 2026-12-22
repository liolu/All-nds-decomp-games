/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02077be0();                             /* extern */

void func_02018b9c(void *arg0) {
    if (func_02077be0(M2C_FIELD(arg0, s32 *, 0x28)) != 0) {
        M2C_FIELD(arg0, s32 *, 0x94) = 0x11;
    }
}
