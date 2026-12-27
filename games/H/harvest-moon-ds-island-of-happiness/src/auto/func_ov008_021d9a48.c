#include "m2c.h"

M2C_UNK func_ov008_021da75c();               /* extern */
M2C_UNK func_ov008_021df500();      /* extern */

void func_ov008_021d9a48(void **arg0) {
    void *temp_r1;

    if (arg0 != NULL) {
        temp_r1 = *arg0;
        if (temp_r1 != NULL) {
            if (M2C_FIELD(temp_r1, s32 *, 0x108) != 0) {
                return;
            }
            func_ov008_021df500(arg0, 1);
            func_ov008_021da75c(arg0);
        }
    }
}
