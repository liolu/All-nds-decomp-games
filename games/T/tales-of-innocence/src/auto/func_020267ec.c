/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02102f60;

u16 func_020267ec(void) {
    return M2C_FIELD(&data_02102f60, u16 *, 6);
}
