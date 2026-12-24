/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021fcb80;

s32 func_021417d8(void) {
    if (M2C_FIELD(M2C_FIELD(&data_021fcb80, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
