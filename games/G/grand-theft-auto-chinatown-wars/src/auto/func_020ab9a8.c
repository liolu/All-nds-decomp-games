/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

s32 func_02052f40();
extern M2C_UNK data_021e1a3c;

s32 func_020ab9a8(void) {
    if (M2C_FIELD(&data_021e1a3c, s32 *, 4) != 0) {
        return func_02052f40((s32) &data_021e1a3c);
    }
    return -1;
}
