#include "m2c.h"

M2C_UNK func_0200b150();                     /* extern */
M2C_UNK func_02059f0c();                            /* extern */
M2C_UNK func_0205a928(); /* extern */
M2C_UNK func_0207a670();                            /* extern */
M2C_UNK func_0209e10c();                            /* extern */
M2C_UNK func_020a3814();                            /* extern */
s32 func_020bd3a8();                                /* extern */
s32 func_020bd4f4();                                /* extern */

void func_020a32b4(void) {
    func_0209e10c();
    func_0207a670();
    func_020a3814();
    func_02059f0c();
    func_0200b150(0);
    func_0205a928(0, func_020bd3a8(), 0x20, 0x18);
    func_0205a928(0, func_020bd4f4(), 0x20, 0x18);
    func_0200b150(1);
}
