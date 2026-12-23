/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02160018;

void func_020ed80c(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_02160018, void **, 4), s32 *, 0x1A0) = arg0;
}
