/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c4308;

void func_020622ec(s32 arg0, s32 arg1) {
    if (M2C_FIELD(&data_020c4308, s32 *, 0) != 9) {
        M2C_FIELD(&data_020c4308, s32 *, 0) = arg0;
        M2C_FIELD(&data_020c4308, s32 *, 4) = arg1;
    }
}
