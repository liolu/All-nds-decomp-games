/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020d99f4();              /* extern */

s32 func_020da758(M2C_UNK arg0) {
    void *temp_r0;

    temp_r0 = func_020d99f4(arg0, 0xC);
    if (temp_r0 != NULL) {
        return M2C_FIELD(temp_r0, s32 *, 4);
    }
    return 0;
}
