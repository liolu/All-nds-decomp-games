#include "m2c.h"

M2C_UNK func_0209d940();                         /* extern */
M2C_UNK func_0209e118();                            /* extern */
M2C_UNK func_0209e290();                            /* extern */

void func_0203123c(void *arg0, s16 arg1) {
    func_0209d940(arg0 + 0x1B8);
    if (arg1 == 0) {
        func_0209e118();
    } else {
        func_0209e290();
    }
    M2C_FIELD(arg0, s16 *, 0x32A) = arg1;
}
