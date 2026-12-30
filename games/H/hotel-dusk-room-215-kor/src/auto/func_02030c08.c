#include "m2c.h"

M2C_UNK func_0209d8a8();                         /* extern */
M2C_UNK func_0209e080();                            /* extern */
M2C_UNK func_0209e1f8();                            /* extern */

void func_02030c08(void *arg0, s16 arg1) {
    func_0209d8a8(arg0 + 0x1B8);
    if (arg1 == 0) {
        func_0209e080();
    } else {
        func_0209e1f8();
    }
    M2C_FIELD(arg0, s16 *, 0x32A) = arg1;
}
