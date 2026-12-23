/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c911c;

void func_02081a0c(s32 arg0) {
    M2C_FIELD(M2C_FIELD(&data_020c911c, void **, 4), s32 *, 0xA4) = arg0;
}
