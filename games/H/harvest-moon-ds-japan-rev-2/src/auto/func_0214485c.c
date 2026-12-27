/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_02144658();                            /* extern */
s32 func_02144728();                                /* extern */
s32 func_02144788();                                /* extern */
M2C_UNK func_0214497c();                     /* extern */
s32 func_02144c00();                         /* extern */

void func_0214485c(s32 arg0) {
    s32 temp_r0;

    temp_r0 = func_02144788();
    if (temp_r0 >= arg0) {
        return;
    }
    if ((s32) (temp_r0 + func_02144728()) >= arg0) {
        do {

        } while (func_02144c00(0) != 0);
        if (func_02144788() >= arg0) {
            return;
        }
        goto block_8;
    }
    func_0214497c(1);
block_8:
    func_02144658();
    do {
        func_02144c00(1);
    } while (func_02144788() < arg0);
}
