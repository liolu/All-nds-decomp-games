/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f29dc;

s32 func_0210962c(void) {
    if ((s32) M2C_FIELD(&data_021f29dc, s32 *, 4) < 0x6000) {
        return 1;
    }
    return 0;
}
