#include "m2c.h"

M2C_UNK func_0201b364();                /* extern */
M2C_UNK func_0201cd34();           /* extern */
void *func_02025aec();                              /* extern */
s32 func_02025afc();                                /* extern */

s32 func_0202615c(s32 arg0) {
    s32 temp_r0;
    void *temp_r4;

    temp_r4 = func_02025aec();
    temp_r0 = func_02025afc();
    if (temp_r0 != 0) {
        return temp_r0;
    }
    if (arg0 == 0) {
        return 6;
    }
    func_0201b364(M2C_FIELD(temp_r4, s32 *, 4), 0x7D0);
    func_0201cd34(M2C_FIELD(temp_r4, s32 *, 4), arg0, 0x7D0);
    return 0;
}
