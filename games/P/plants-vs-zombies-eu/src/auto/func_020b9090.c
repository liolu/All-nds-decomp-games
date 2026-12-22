/* compiler: dsi/1.1 */
#include "m2c.h"

extern s32 data_02109f10;

s32 func_020b9090(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02109f10;
    data_02109f10 = arg0;
    return temp_r2;
}
