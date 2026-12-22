/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_020f5074;

s32 func_0201a6d8(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_020f5074;
    data_020f5074 = arg0;
    return temp_r2;
}
