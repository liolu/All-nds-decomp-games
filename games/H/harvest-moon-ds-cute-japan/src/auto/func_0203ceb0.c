/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202e958();   /* extern */
M2C_UNK func_0202ea44();            /* extern */
s32 func_020a6f20();                                /* extern */
s32 func_020a7078();                                /* extern */
s32 func_020a77b4();                         /* extern */

void func_0203ceb0(M2C_UNK arg0) {
    func_0202ea44(arg0, 8);
    func_0202e958(arg0, 3, 5);
    if (func_020a6f20() != 0) {
        func_0202e958(arg0, 2, 0xB);
    }
    if (func_020a7078() != -1) {
        func_0202e958(arg0, 1, 0xA);
    }
    if (func_020a77b4(0x72) == 0) {
        func_0202e958(arg0, 0, 9);
        return;
    }
    func_0202e958(arg0, 4, 9);
}
