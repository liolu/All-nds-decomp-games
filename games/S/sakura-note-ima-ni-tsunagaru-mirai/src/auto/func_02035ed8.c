#include "m2c.h"

M2C_UNK func_020359c4();             /* extern */
M2C_UNK func_02035a88();             /* extern */

void func_02035ed8(M2C_UNK arg0, void *arg1) {
    void *temp_r4;

    if ((M2C_FIELD(arg1, s32 *, 4) != -1) && (M2C_FIELD(arg1, s32 *, 8) != 0)) {
        temp_r4 = arg1 + 0xC;
        if (temp_r4 == NULL) {
            return;
        }
        func_020359c4(arg0, temp_r4);
        func_02035a88(arg0, temp_r4);
    }
}
