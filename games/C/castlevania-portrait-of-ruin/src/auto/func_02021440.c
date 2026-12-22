/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 func_0200e954();           /* extern */

void func_02021440(void *arg0, s32 arg1) {
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x86) = func_0200e954(arg1, 0, 0);
    M2C_FIELD(arg0, s16 *, 0x88) = (s16) M2C_FIELD(arg0, s16 *, 0x86);
}
