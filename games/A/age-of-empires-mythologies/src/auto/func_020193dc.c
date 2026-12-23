/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02158200;

void func_020193dc(s32 arg0) {
    if (M2C_FIELD(&data_02158200, s32 *, 0x1C) != 9) {
        M2C_FIELD(&data_02158200, s32 *, 0x34) = arg0;
    }
}
