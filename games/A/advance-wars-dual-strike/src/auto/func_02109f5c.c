/* compiler: 1.2/b56 */
#include "m2c.h"

extern s32 data_022d708c;

s32 func_02109f5c(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_022d708c;
    data_022d708c = arg0;
    return temp_r2;
}
