/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
void *func_ov003_0214fab0();                        /* extern */

void func_ov003_02150674(void) {
    void *temp_r0;

    temp_r0 = func_ov003_0214fab0();
    if (temp_r0 == NULL) {
        return;
    }
    func_02035f40(func_0201b55c(), M2C_FIELD(temp_r0, s32 *, 8));
}
