#include "m2c.h"

M2C_UNK func_02001dc8();                         /* extern */
M2C_UNK func_02001fcc();                         /* extern */
M2C_UNK func_0200e664();                            /* extern */

void func_020292e0(s32 arg0) {
    func_0200e664();
    func_02001dc8(arg0 + 0x6404);
    func_02001fcc(arg0 + 0x6404);
}
