#include "m2c.h"

extern s32 data_021d38f0;

s32 func_0208d75c(s32 arg0) {
    s32 temp_r2;

    temp_r2       = data_021d38f0;
    data_021d38f0 = arg0;
    return temp_r2;
}
