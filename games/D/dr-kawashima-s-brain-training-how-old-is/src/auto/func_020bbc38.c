/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020bbc38(void *arg0, s32 *arg1) {
    void *temp_r2;
    void *temp_r2_2;

    temp_r2 = M2C_FIELD(arg0, void **, 0xDC);
    if (temp_r2 != NULL) {
        temp_r2_2 = M2C_FIELD(temp_r2, void **, 0);
        if (temp_r2_2 != NULL) {
            M2C_FIELD(arg0, void **, 0xDC) = temp_r2_2;
            if (arg1 != NULL) {
                *arg1 = M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 4);
            }
            return M2C_FIELD(M2C_FIELD(arg0, void **, 0xDC), s32 *, 8);
        }
    }
    return 0;
}
