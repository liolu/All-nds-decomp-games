/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_020e2380;

void func_020a3750(void *arg0) {
    if (M2C_FIELD(arg0, s32 *, 0x28) == -1) {
        return;
    }
    if (data_020e2380 != 0) {
        M2C_FIELD(arg0, s32 *, 0x28) = (s32) (data_020e2380 - 1);
        return;
    }
    M2C_FIELD(arg0, s32 *, 0x28) = (s32) (data_020e2380 - 2);
}
