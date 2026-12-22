/* compiler: 1.2/sp3 */
#include "m2c.h"

s16 func_020db584(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s16 *, 0xA);
    }
    return -1;
}
