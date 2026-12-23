/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02103d3c();                                /* extern */
extern M2C_UNK data_021616bc;

s32 func_02103d18(s32 arg0, s32 arg1) {
    if (func_02103d3c() == 0) {
        return -0x27;
    }
    M2C_FIELD(&data_021616bc, s32 *, 0) = arg0;
    M2C_FIELD(&data_021616bc, s32 *, 4) = arg1;
    return 0;
}
