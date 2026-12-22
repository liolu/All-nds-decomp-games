/* compiler: 1.2/sp3 */
#include "m2c.h"

u16 func_020db610(void *arg0) {
    void *temp_r0;

    temp_r0 = M2C_FIELD(arg0, void **, 4);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, u16 *, 8);
    }
    return 0U;
}
