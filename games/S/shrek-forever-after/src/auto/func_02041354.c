/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern s32 data_02144e38;

s32 func_02041354(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_02144e38;
    data_02144e38 = arg0;
    return temp_r2;
}
