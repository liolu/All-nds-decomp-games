/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02102fe0;

void func_020267cc(s32 arg0) {
    M2C_FIELD(&data_02102fe0, s32 *, 0x28) = arg0;
}
