/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_0208200c(void *arg0, s32 arg1) {
    M2C_FIELD(arg0, s32 *, 0x40) =
        (s32) (M2C_FIELD(arg0, s32 *, 0x3C) + *(s32 *) (M2C_FIELD(arg0, s32 *, 0x38) + ((arg1 - 1) * 4)));
    M2C_FIELD(arg0, s32 *, 0x44) = 0;
}
