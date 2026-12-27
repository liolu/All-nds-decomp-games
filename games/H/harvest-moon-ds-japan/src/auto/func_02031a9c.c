/* compiler: 1.2/base */
#include "m2c.h"

M2C_UNK func_0202c9b8();   /* extern */
M2C_UNK func_0202caac();            /* extern */
s32 func_020a0828();                         /* extern */

void func_02031a9c(M2C_UNK arg0) {
    func_0202caac(arg0, 0xA);
    func_0202c9b8(arg0, 6, 5);
    if (func_020a0828(5) != 0) {
        func_0202c9b8(arg0, 5, 0x19);
    }
    if (func_020a0828(4) != 0) {
        func_0202c9b8(arg0, 4, 0x18);
    }
    if (func_020a0828(3) != 0) {
        func_0202c9b8(arg0, 3, 0x17);
    }
    if (func_020a0828(2) != 0) {
        func_0202c9b8(arg0, 2, 0x16);
    }
    if (func_020a0828(1) != 0) {
        func_0202c9b8(arg0, 1, 0x15);
    }
    if (func_020a0828(0) == 0) {
        return;
    }
    func_0202c9b8(arg0, 0, 0x14);
}
