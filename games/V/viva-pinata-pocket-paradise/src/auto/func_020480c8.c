/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c3b6c;

s32 func_020480c8(void) {
    if (M2C_FIELD(&data_020c3b6c, void **, 0x10) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_020c3b6c, void **, 0x10), s32 *, 8);
    }
    return 0;
}
