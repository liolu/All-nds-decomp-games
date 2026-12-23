/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c6240;

void func_0204a43c(s32 arg0, s32 arg1) {
    M2C_FIELD(&data_020c6240, s32 *, 4) = arg0;
    M2C_FIELD(&data_020c6240, s32 *, 0) = arg1;
}
