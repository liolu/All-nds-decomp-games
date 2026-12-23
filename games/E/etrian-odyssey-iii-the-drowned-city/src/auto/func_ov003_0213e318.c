/* compiler: dsi/1.1p1 */
#include "m2c.h"

M2C_UNK func_0201db4c();                            /* extern */
void *func_ov003_0213dd68();                        /* extern */

void func_ov003_0213e318(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0213dd68();
    if (M2C_FIELD(temp_r0, s32 *, 0x94) == 0) {
        return;
    }
    func_0201db4c();
    M2C_FIELD(temp_r0, s32 *, 0x94) = 0;
}
