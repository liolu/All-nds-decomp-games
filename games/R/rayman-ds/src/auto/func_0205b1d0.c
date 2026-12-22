/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void func_0205b1d0(void *arg0, void *arg1) {
    M2C_FIELD(arg0, void **, 8) = arg1;
    if (arg1 != NULL) {
        M2C_FIELD(*M2C_FIELD(arg1, void ***, 4), s32 *, 0x7C) = (s32) M2C_FIELD(arg1, s32 *, 0x24);
    }
}
