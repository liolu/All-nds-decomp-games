/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

s16 func_0204d714(void) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(data_020ca580, void **, 0x1C1C0);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s16 *, 0x152);
    }
    return -1;
}
