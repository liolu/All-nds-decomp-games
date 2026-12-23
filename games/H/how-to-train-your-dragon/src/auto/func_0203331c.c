/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern s32 data_021042ac;

s32 func_0203331c(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_021042ac;
    data_021042ac = arg0;
    return temp_r2;
}
