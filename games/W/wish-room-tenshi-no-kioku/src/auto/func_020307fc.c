#include "m2c.h"

M2C_UNK func_0209be04();                         /* extern */
M2C_UNK func_0209c5dc();                            /* extern */
M2C_UNK func_0209c754();                            /* extern */

void func_020307fc(void *arg0, s16 arg1) {
    func_0209be04(arg0 + 0x1B8);
    if (arg1 == 0) {
        func_0209c5dc();
    } else {
        func_0209c754();
    }
    M2C_FIELD(arg0, s16 *, 0x32A) = arg1;
}
