/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02067b54();                             /* extern */

void func_02069338(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 8) != 0) {
        return;
    }
    M2C_FIELD(arg0, s32 *, 8) = func_02067b54(M2C_FIELD(arg0, s16 *, 0x36) * 4);
}
