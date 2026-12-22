/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_020ca580;

s32 func_020108b0(s32 arg0) {
    if ((arg0 < 0) || (arg0 >= 0x100)) {
        return 0;
    }
    return data_020ca580 + 0x3F90 + (arg0 * 0x10);
}
