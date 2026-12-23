/* compiler: dsi/1.1p1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02064570;

void func_020160cc(s32 arg0) {
    M2C_FIELD(&data_02064570, s32 *, 0x10) = arg0;
}
