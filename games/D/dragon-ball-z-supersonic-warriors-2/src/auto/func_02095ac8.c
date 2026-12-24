/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011f8(M2C_UNK);                         /* extern */
s32 func_02001230(M2C_UNK);                         /* extern */
M2C_UNK func_0208e584();                            /* extern */
M2C_UNK func_0208e720(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
extern u16 data_020d92e4;

s32 func_02095ac8(void) {
    if (data_020d92e4 == 0) {
        func_0208e720(0x640, 0, -0x64);
    }
    if (data_020d92e4 == 0x15) {
        func_0208e720(0, 0x640, 0x64);
    }
    func_0208e584();
    data_020d92e4 += 1;
    if ((func_020011f8(0x200) != 0) && (func_020011f8(0x100) != 0) && (func_020011f8(4) != 0) && (func_020011f8(8) != 0) &&
        (func_020011f8(1) == 0) && (func_020011f8(2) == 0) && (func_020011f8(0x400) == 0) && (func_020011f8(0x800) == 0)) {
        data_020d92e4 = 0;
        return 2;
    }
    if ((func_02001230(1) != 0) || (func_02001230(2) != 0)) {
        data_020d92e4 = 0;
        return 3;
    }
    if ((u32) data_020d92e4 >= 0x26U) {
        data_020d92e4 = 0;
        return 1;
    }
    return 0;
}
