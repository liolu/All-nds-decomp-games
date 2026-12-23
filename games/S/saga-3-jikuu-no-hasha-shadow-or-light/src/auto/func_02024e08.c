/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern s32 data_0213c2c0;

s32 func_02024e08(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_0213c2c0;
    data_0213c2c0 = arg0;
    return temp_r2;
}
