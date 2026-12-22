/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020163b0();                             /* extern */

void func_0200bf80(void *arg0, s32 arg1) {
    s32 temp_r0;

    temp_r0 = func_020163b0(M2C_FIELD(arg0, s32 *, 0));
    if (arg1 == 1) {
        M2C_FIELD(arg0, s32 *, 8) = (s32) ((temp_r0 << 5) + 0x06600000);
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = (s32) ((temp_r0 << 5) + 0x06400000);
}
