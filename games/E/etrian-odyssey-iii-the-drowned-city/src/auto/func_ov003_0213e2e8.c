/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201d960();       /* extern */
void *func_ov003_0213dd68();                        /* extern */

void func_ov003_0213e2e8(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0213dd68();
    if (M2C_FIELD(temp_r0, s32 *, 0x94) != 0) {
        return;
    }
    M2C_FIELD(temp_r0, s32 *, 0x94) = func_0201d960(5, 5, 1);
}
