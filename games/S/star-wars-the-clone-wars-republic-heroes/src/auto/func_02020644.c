/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_020ad960;

u8 func_02020644(void) {
    return M2C_FIELD(M2C_FIELD(&data_020ad960, void **, 4), u8 *, 1);
}
