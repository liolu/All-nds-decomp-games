/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02103e1c;

s32 func_0202fe84(void) {
    if (M2C_FIELD(&data_02103e1c, u16 *, 0x1A) != 0) {
        return 1;
    }
    return 0;
}
