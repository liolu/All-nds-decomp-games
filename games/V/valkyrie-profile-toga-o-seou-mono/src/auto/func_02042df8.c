/* compiler: 2.0/sp2p2 */
#include "m2c.h"

s32 func_02042df8(s32 arg0) {
    if (arg0 == 0) {
        return -1;
    }
    return (s32) M2C_FIELD(arg0, u8 *, 6);
}
