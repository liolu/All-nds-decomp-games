/* compiler: dsi/1.1p1 */
#include "m2c.h"

s32 func_0201b55c();                                /* extern */
M2C_UNK func_02035f40();                    /* extern */
M2C_UNK func_020a9cd8();                            /* extern */
s32 *func_020d6b68();                               /* extern */

void func_ov003_0215cf00(void) {
    s32 *temp_r0;
    s32 temp_r4;

    temp_r0 = func_020d6b68();
    if (temp_r0 == NULL) {
        return;
    }
    if (M2C_FIELD(temp_r0, s32 *, 0x95C) != 0x28) {
        return;
    }
    func_020a9cd8();
    if (func_020d6b68() == NULL) {
        return;
    }
    temp_r4 = func_0201b55c();
    func_02035f40(temp_r4, *func_020d6b68());
}
