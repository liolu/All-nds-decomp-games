/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_021c8308;

s32 func_020921a0(s32 arg0) {
    if (arg0 & data_021c8308) {
        return 0;
    }
    data_021c8308 |= arg0;
    return 1;
}
