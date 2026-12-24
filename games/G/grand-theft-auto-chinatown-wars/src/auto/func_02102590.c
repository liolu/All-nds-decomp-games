/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02102574();                                /* extern */
extern M2C_UNK data_021f2244;

s32 func_02102590(s32 *arg0, s32 *arg1) {
    if (func_02102574() == 0) {
        return 0;
    }
    *arg0 = M2C_FIELD(&data_021f2244, s32 *, 4) + 0x48;
    *arg1 = M2C_FIELD(&data_021f2244, s32 *, 4) + 0x148;
    return 1;
}
