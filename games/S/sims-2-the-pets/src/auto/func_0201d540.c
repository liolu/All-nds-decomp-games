/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_02077be0();                             /* extern */

void func_0201d540(void *arg0) {
    if (func_02077be0(arg0 + 0x6F4) != 0) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) (M2C_FIELD(arg0, s32 *, 8) | 2);
    }
}
