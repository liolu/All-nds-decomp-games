/* compiler: 1.2/sp3 */
#include "m2c.h"

void *func_020108b0();                           /* extern */

s32 func_0200e794(void *arg0) {
    void *temp_r0;

    temp_r0 = func_020108b0(M2C_FIELD(arg0, s16 *, 0x6C));
    if (temp_r0 != NULL) {
        return M2C_FIELD(M2C_FIELD(temp_r0, void **, 0xC), s32 *, 8) + (M2C_FIELD(arg0, s16 *, 0x7C) * 8);
    }
    return 0;
}
