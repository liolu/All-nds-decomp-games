/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
void *func_ov003_02148268();                        /* extern */

void func_ov003_02148340(void) {
    void *temp_r4;

    if (func_ov003_02148268() == NULL) {
        return;
    }
    temp_r4 = func_ov003_02148268();
    func_02035f40(func_0201b55c(), M2C_FIELD(temp_r4, s32 *, 4));
}
