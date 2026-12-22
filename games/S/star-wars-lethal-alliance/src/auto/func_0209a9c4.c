/* compiler: 1.2/sp3 */
#include "m2c.h"

M2C_UNK func_02067be8();       /* extern */
s32 func_0206c6b4();                         /* extern */
M2C_UNK func_0206c6c8();                     /* extern */
M2C_UNK func_0206ca80();            /* extern */
M2C_UNK func_0206cc5c();                   /* extern */
s32 func_0206cda4();                       /* extern */
M2C_UNK func_0206ce50();                            /* extern */
M2C_UNK func_0207ab28();                            /* extern */
M2C_UNK func_0209a9a8();                            /* extern */

void *func_0209a9c4(void *arg0) {
    M2C_UNK sp0;

    func_0209a9a8();
    func_0206ce50();
    if (func_0206cda4(&sp0) == 0) {
        func_0207ab28();
    }
    func_0206cc5c(&sp0);
    func_0206ca80(7, 0x1E);
    func_0206c6c8(8);
    if (func_0206c6b4(8) != 0) {
        func_0207ab28();
    }
    func_02067be8(0, arg0 + 0xC, 8);
    func_02067be8(0, arg0 + 0x14, 8);
    M2C_FIELD(arg0, s8 *, 0x1C) = 0;
    return arg0;
}
