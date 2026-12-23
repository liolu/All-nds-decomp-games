/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020a07d0;

void func_020066c8(s32 arg0) {
    M2C_FIELD(&data_020a07d0, s32 *, 0) = arg0;
    M2C_FIELD(&data_020a07d0, s32 *, 4) = arg0;
}
