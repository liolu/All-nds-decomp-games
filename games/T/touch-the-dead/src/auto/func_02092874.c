/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020dae80;

u16 func_02092874(void) {
    return M2C_FIELD(M2C_FIELD(&data_020dae80, void **, 8), u16 *, 0xC);
}
