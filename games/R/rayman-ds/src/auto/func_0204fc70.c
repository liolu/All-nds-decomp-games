/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void *func_02056d40();                              /* extern */

s32 func_0204fc70(void) {
    void *temp_r0;

    temp_r0 = func_02056d40();
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4);
    }
    return 0;
}
