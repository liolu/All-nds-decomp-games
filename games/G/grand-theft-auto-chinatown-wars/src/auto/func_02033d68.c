/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_0209af54();
extern M2C_UNK data_02178a20;
extern M2C_UNK data_021eb1d4;

s32 func_02033d68(void **arg0) {
    s32 var_r0;

    if ((M2C_FIELD(*arg0, s32 (**)(), 8)(arg0) - 0x37) == 0) {
        var_r0 = 1;
    } else {
        var_r0 = 0;
    }
    if ((var_r0 != 0) && (M2C_FIELD(&data_02178a20, u8 *, 0xD) != 0) && (func_0209af54((s32) &data_021eb1d4) != 0)) {
        return 1;
    }
    return 0;
}
