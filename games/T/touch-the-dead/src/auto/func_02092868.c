/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020dae80;

s32 func_02092868(void) {
    return M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), s32 *, 8);
}
