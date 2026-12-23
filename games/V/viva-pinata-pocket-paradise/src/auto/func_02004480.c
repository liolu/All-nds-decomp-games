/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020b9898;

void func_02004480(s32 arg0) {
    M2C_FIELD(&data_020b9898, s32 *, 0x14) = (s32) (M2C_FIELD(&data_020b9898, s32 *, 0x14) | (1 << arg0));
}
