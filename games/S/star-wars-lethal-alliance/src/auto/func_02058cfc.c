#include "m2c.h"

M2C_UNK func_02067d48();           /* extern */
M2C_UNK func_0207ab28();                            /* extern */

void func_02058cfc(s32 arg0, s32 arg1) {
    if (arg1 == 0) {
        func_0207ab28();
    }
    func_02067d48(arg1, arg0 + 0x24, 0x26);
    func_02067d48(arg0 + 0x26, arg0, 4);
    func_02067d48(arg0 + 0x2A, arg0 + 4, 0x20);
}
