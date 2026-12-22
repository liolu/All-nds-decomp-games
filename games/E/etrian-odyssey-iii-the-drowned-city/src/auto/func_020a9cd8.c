/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
M2C_UNK func_0206fbe0();                            /* extern */
s32 *func_020a9c68();                               /* extern */

void func_020a9cd8(void) {
    s32 temp_r4;

    func_0206fbe0();
    if (func_020a9c68() == NULL) {
        return;
    }
    temp_r4 = func_0201b55c();
    func_02035f40(temp_r4, *func_020a9c68());
}
