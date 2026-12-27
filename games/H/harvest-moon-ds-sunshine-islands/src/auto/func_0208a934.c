#include "m2c.h"

M2C_UNK func_0208b78c();                            /* extern */
s32 func_0208c7cc();                                /* extern */
M2C_UNK func_0208ce78();                /* extern */
M2C_UNK func_02096934();                     /* extern */

void func_0208a934(s32 arg0, M2C_UNK arg1) {
    s32 temp_r0;

    func_0208b78c();
    temp_r0 = func_0208c7cc();
    if (temp_r0 != 5) {
        func_0208ce78(temp_r0, arg1);
        return;
    }
    func_02096934(arg1);
}
