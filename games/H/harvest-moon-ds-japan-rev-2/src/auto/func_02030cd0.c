/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c78c();   /* extern */
M2C_UNK func_0202c878();            /* extern */
s32 func_020a288c();                                /* extern */
s32 func_020a2974();                                /* extern */

void func_02030cd0(M2C_UNK arg0) {
    func_0202c878(arg0, 8);
    func_0202c78c(arg0, 3, 5);
    if (func_020a288c() != 0) {
        func_0202c78c(arg0, 2, 0xB);
    }
    if (func_020a2974() != -1) {
        func_0202c78c(arg0, 1, 0xA);
    }
    func_0202c78c(arg0, 0, 9);
}
