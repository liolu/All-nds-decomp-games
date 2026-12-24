/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021ebfe0;

s32 func_020a2488(s32 *arg0) {
    if (*arg0 != M2C_FIELD(&data_021ebfe0, s32 *, 0x28)) {
        return 1;
    }
    return 0;
}
