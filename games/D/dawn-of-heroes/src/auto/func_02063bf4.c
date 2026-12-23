/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"

extern M2C_UNK data_020c44c0;

s32 func_02063bf4(void) {
    if (M2C_FIELD(&data_020c44c0, void **, 4) != NULL) {
        return M2C_FIELD(M2C_FIELD(&data_020c44c0, void **, 4), s32 *, 0x1C);
    }
    return 0;
}
