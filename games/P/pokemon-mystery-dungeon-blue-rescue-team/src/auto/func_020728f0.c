/* compiler: 1.2/sp4 */
#include "m2c.h"

extern s32 data_02134814;

s32 func_020728f0(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02134814;
    data_02134814 = arg0;
    return temp_r2;
}
