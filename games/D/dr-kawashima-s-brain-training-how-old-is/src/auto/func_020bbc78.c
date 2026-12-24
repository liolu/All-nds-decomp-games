/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020bbc78(void *arg0, s32 *arg1) {
    void *temp_r2;

    M2C_FIELD(arg0, void **, 0xDC) = (void *) M2C_FIELD(arg0, void **, 0xC4);
    temp_r2                        = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_r2 != NULL) {
        if (arg1 != NULL) {
            *arg1 = M2C_FIELD(temp_r2, s32 *, 4);
        }
        return M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 8);
    }
    return 0;
}
