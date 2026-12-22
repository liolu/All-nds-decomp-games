/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s32 data_021999f0;

s32 func_02057dc4(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_021999f0;
    data_021999f0 = arg0;
    return temp_r2;
}
