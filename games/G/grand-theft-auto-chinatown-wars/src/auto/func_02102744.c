/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f2250;

s32 func_02102744(void) {
    if ((M2C_FIELD(&data_021f2250, void **, 0xC) != NULL) &&
        ((u32) (u8) (M2C_FIELD(M2C_FIELD(&data_021f2250, void **, 0xC), u8 *, 0x1E) + 0xFF) <= 1U)) {
        return 0;
    }
    return 1;
}
