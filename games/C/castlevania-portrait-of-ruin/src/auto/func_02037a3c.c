/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02016598();                            /* extern */
M2C_UNK func_0203ea6c();                         /* extern */
M2C_UNK func_0205b67c();                            /* extern */

void func_02037a3c(void *arg0) {
    void *var_r4;

    if (arg0 != NULL) {
        var_r4 = M2C_FIELD(arg0, void **, 0x158);
    } else {
        var_r4 = NULL;
    }
    func_0205b67c();
    if (M2C_FIELD(var_r4, s32 *, 0x280) != 0) {
        func_02016598();
        M2C_FIELD(var_r4, s32 *, 0x280) = 0;
    }
    func_0203ea6c(0x293);
    func_0203ea6c(0x60F);
    func_0203ea6c(0x8AF);
}
