/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02115680;

u16 func_020cc270(void) {
    return M2C_FIELD(M2C_FIELD(&data_02115680, void **, 8), u16 *, 0xC);
}
