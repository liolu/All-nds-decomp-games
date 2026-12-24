/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f208c;

void func_021006d4(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_021f208c, s32 *, 0) != 9) {
        M2C_FIELD(&data_021f208c, s32 *, 0) = arg0;
        M2C_FIELD(&data_021f208c, s32 *, 4) = arg1;
    }
}
