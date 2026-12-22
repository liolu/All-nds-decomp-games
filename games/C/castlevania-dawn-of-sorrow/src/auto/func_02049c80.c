/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 func_02049c80(void *arg0, s32 arg1) {
    s32 temp_r1;

    if ((arg1 >= 0) && (arg1 < 8)) {
        temp_r1 = arg1 * 4;
        return (s32) (M2C_FIELD(arg0, s32 *, 0x1E0) & (0xF << temp_r1)) >> temp_r1;
    }
    return 0;
}
