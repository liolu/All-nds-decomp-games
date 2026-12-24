/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011f8(M2C_UNK);                         /* extern */
M2C_UNK func_0200899c();                            /* extern */
s32 func_0203dff0();                                /* extern */
M2C_UNK func_0203f4dc();                            /* extern */
M2C_UNK func_0203f534();                            /* extern */

s32 func_0203df28(void) {
    func_0203f534();
    if ((func_020011f8(0x200) != 0) && (func_020011f8(0x100) != 0) && (func_020011f8(4) != 0) && (func_020011f8(8) != 0) &&
        (func_020011f8(1) == 0) && (func_020011f8(2) == 0) && (func_020011f8(0x400) == 0) && (func_020011f8(0x800) == 0)) {
        func_0203f4dc();
    }
    if (func_0203dff0() == 0) {
        return 1;
    }
    func_0200899c();
    *(s32 *) 0x04000540 = 1;
    return 1;
}
