/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */

s32 func_0209a480(u16 *arg0) {
    if ((func_020011f8(0x200) != 0) && (func_020011f8(0x100) != 0) && (func_020011f8(4) != 0) && (func_020011f8(8) != 0) &&
        (func_020011f8(1) == 0) && (func_020011f8(2) == 0) && (func_020011f8(0x400) == 0) && (func_020011f8(0x800) == 0)) {
        *arg0 = 0;
        return 2;
    }
    if ((func_02001230(1) != 0) || (func_02001230(2) != 0)) {
        *arg0 = 0;
        return 3;
    }
    if ((u32) *arg0 >= 0x28U) {
        *arg0 = 0;
        return 1;
    }
    return 0;
}
