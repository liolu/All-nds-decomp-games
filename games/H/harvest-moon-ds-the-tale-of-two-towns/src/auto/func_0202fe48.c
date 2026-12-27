/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_02064dd0;

s32 func_0202fe48(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02064dd0;
    data_02064dd0 = arg0;
    return temp_r2;
}
