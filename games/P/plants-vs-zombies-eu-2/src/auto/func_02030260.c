/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_02105380;

s32 func_02030260(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02105380;
    data_02105380 = arg0;
    return temp_r2;
}
