/* compiler: 1.2/sp4 */
#include "m2c.h"

void func_0202c5a8(void *arg0) {
    M2C_FIELD(arg0, s16 *, 0x24) = 0;
    if ((s32) M2C_FIELD(arg0, s16 *, 0x1A) <= 0) {
        M2C_FIELD(arg0, s16 *, 0x18) = 0;
        return;
    }
    M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x18) - 1);
    if ((s32) M2C_FIELD(arg0, s16 *, 0x18) < 0) {
        M2C_FIELD(arg0, s16 *, 0x18) = (s16) (M2C_FIELD(arg0, s16 *, 0x1A) - 1);
    }
}
