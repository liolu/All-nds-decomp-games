/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s32 data_021c92b8;

s32 func_02094240(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_021c92b8;
    data_021c92b8 = arg0;
    return temp_r2;
}
