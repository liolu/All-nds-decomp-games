/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_0214cd28;

s32 func_020e5cb4(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0214cd28;
    data_0214cd28 = arg0;
    return temp_r2;
}
