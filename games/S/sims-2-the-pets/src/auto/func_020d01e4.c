/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 *func_020db138();                            /* extern */

void func_020d01e4(void *arg0) {
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) *func_020db138(M2C_FIELD(arg0, s32 *, 0x18));
}
