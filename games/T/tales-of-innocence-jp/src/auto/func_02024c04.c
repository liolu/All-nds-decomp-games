/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02101f5c;

void func_02024c04(s32 arg0) {
    M2C_FIELD(&data_02101f5c, s32 *, 0x28) = arg0;
}
