/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_021e263c;

s32 func_020ae0c4(void) {
    if (M2C_FIELD(&data_021e263c, s32 *, 0x20) != 0) {
        return 1;
    }
    return 0;
}
