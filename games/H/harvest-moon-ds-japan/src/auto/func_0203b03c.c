/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c9b8();   /* extern */
M2C_UNK func_0202caac();            /* extern */
s32 func_020a3b98();                                /* extern */
s32 func_020a3c80();                                /* extern */

void func_0203b03c(M2C_UNK arg0) {
    func_0202caac(arg0, 8);
    func_0202c9b8(arg0, 3, 5);
    if (func_020a3b98() != 0) {
        func_0202c9b8(arg0, 2, 0xB);
    }
    if (func_020a3c80() != -1) {
        func_0202c9b8(arg0, 1, 0xA);
    }
    func_0202c9b8(arg0, 0, 9);
}
