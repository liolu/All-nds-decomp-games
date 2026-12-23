/* compiler: dsi/1.1 -thumb */
#include "m2c.h"

extern M2C_UNK data_02133afc;

void func_0200e980(s32 arg0, s32 arg1) {
    M2C_FIELD((M2C_FIELD(&data_02133afc, s32 *, 4) + (arg0 * 4)), s32 *, 0x18) = arg1;
}
