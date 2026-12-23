/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020cbce0;

s32 func_0204c544(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020cbce0, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
