/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_ov001_0221c100;

s32 func_ov001_021fff58(s32 arg0) {
    if (M2C_FIELD(&data_ov001_0221c100, M2C_UNK (**)(), 4) != NULL) {
        M2C_FIELD(&data_ov001_0221c100, M2C_UNK (**)(), 4)(arg0);
    }
    return 0;
}
