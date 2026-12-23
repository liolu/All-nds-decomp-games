/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020d6600;

s32 func_02091c78(void) {
    return M2C_FIELD(&data_020d6600, s32 *, 4);
}
