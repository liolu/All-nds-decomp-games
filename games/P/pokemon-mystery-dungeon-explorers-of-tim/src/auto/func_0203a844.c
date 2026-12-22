#include "m2c.h"

M2C_UNK func_0201faec();                          /* extern */
M2C_UNK func_020278fc();                          /* extern */

void func_0203a844(s8 **arg0) {
    s8 *temp_r4;

    temp_r4 = *arg0;
    if (temp_r4 == NULL) {
        return;
    }
    func_0201faec(*temp_r4);
    func_020278fc(*temp_r4);
}
