/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_02171520;

s32 func_02016798(s32 *arg0) {
    if (*arg0 != 0) {
        return 0;
    }
    return M2C_FIELD(&data_02171520, s32 *, 0x5C);
}
