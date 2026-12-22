#include "m2c.h"

M2C_UNK func_02001150();                        /* extern */
M2C_UNK func_02020190();                          /* extern */
M2C_UNK func_0202785c();                          /* extern */

void func_0203a80c(s8 **arg0) {
    s8 *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 == NULL) {
        return;
    }
    func_02020190(*temp_r4);
    func_0202785c(*temp_r4);
    func_02001150(temp_r4);
    *arg0 = NULL;
}
