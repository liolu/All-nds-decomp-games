/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021f208c;

s32 func_0210060c(s32 *arg0) {
    if (arg0 != NULL) {
        *arg0 = M2C_FIELD(&data_021f208c, s32 *, 4);
    }
    return M2C_FIELD(&data_021f208c, s32 *, 0);
}
