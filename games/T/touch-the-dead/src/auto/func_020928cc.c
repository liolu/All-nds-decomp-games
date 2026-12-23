/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020dae80;

s32 func_020928cc(void) {
    if (M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), u8 *, 0x50D) == 1) {
        return 1;
    }
    return 0;
}
