#include "m2c.h"

M2C_UNK func_0208a478();                            /* extern */
M2C_UNK func_020aa56c();                            /* extern */

void func_0208c120(void *arg0) {
    void *temp_r0;

    if (M2C_FIELD(arg0, s32 *, 0x40) == 0) {
        return;
    }
    func_0208a478();
    temp_r0 = M2C_FIELD(arg0, void **, 0x14);
    if ((temp_r0 != NULL) && (M2C_FIELD(temp_r0, s32 *, 0x5C4) != 0)) {
        func_020aa56c();
    }
}
