#include "m2c.h"

s32 func_02091db4();                                /* extern */
s32 func_0209600c();                                /* extern */
M2C_UNK func_020979a4();                     /* extern */
M2C_UNK func_02097a2c();                     /* extern */

void func_02094dac(void) {
    s32 temp_r0;

    if (func_0209600c() != 0) {
        return;
    }
    temp_r0 = func_02091db4();
    switch (temp_r0) {                              /* irregular */
        case 0:
        case 1:
            func_020979a4(-1);
            return;
        case 2:
            func_02097a2c(-1);
            return;
    }
}
