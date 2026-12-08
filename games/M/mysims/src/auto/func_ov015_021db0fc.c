/* compiler: 2.0/sp1p5 */
#include "m2c.h"

s32 func_ov015_021db0fc(s32 arg0) {
    if (!(arg0 & 0x100)) {
        return arg0 & 0x1FF;
    }
    return 0 - (0x200 - (arg0 & 0x1FF));
}
