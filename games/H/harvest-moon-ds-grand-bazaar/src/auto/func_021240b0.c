#include "m2c.h"

M2C_UNK func_02124d94();                     /* extern */
M2C_UNK func_0212971c();            /* extern */

void func_021240b0(void **arg0) {
    void *temp_r1;

    if (arg0 != NULL) {
        temp_r1 = *arg0;
        if (temp_r1 != NULL) {
            if (M2C_FIELD(temp_r1, s32 *, 0x108) != 0) {
                return;
            }
            func_0212971c(arg0, 1);
            func_02124d94(arg0);
        }
    }
}
