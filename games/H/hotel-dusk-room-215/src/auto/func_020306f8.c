#include "m2c.h"

M2C_UNK func_0209bdfc();                         /* extern */
M2C_UNK func_0209c5d4();                            /* extern */
M2C_UNK func_0209c74c();                            /* extern */

void func_020306f8(void *arg0, s16 arg1) {
    func_0209bdfc(arg0 + 0x1B8);
    if (arg1 == 0) {
        func_0209c5d4();
    } else {
        func_0209c74c();
    }
    M2C_FIELD(arg0, s16 *, 0x32A) = arg1;
}
