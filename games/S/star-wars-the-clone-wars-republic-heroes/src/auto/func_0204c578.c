/* compiler: 2.0/sp1p5 -thumb */
#include "m2c.h"

extern M2C_UNK data_0208dd98;

s32 func_0204c578(void *arg0) {
    s32 temp_r2;

    temp_r2 = M2C_FIELD(arg0, s32 *, 4);
    if (temp_r2 == 5) {
        return 0;
    }
    return M2C_FIELD(M2C_FIELD((M2C_FIELD(&data_0208dd98, s32 *, 4) + (temp_r2 * 4)), void **, 0x10), s32 *, 0xCC);
}
