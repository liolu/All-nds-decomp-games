/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02115680;

s32 func_020cc2c8(void) {
    if (M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
