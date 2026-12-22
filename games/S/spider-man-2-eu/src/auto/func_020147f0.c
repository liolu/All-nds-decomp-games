/* compiler: 1.2/b56 */
#include "m2c.h"

s32 func_020147c4();                          /* extern */
s32 func_020147dc();                          /* extern */

void func_020147f0(void *arg0) {
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) < 0) {
        M2C_FIELD(arg0, s32 *, 0x18) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x18) > func_020147dc(arg0)) {
        M2C_FIELD(arg0, s32 *, 0x18) = func_020147dc(arg0);
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) < 0) {
        M2C_FIELD(arg0, s32 *, 0x24) = 0;
    }
    if ((s32) M2C_FIELD(arg0, s32 *, 0x24) <= func_020147c4(arg0)) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x24) = func_020147c4(arg0);
}
