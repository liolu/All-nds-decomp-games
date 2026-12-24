/* compiler: 1.2/sp2p3  */
#include "m2c.h"

s32 func_020011f8(M2C_UNK);                         /* extern */
M2C_UNK func_02001cfc(M2C_UNK, M2C_UNK, M2C_UNK);   /* extern */
M2C_UNK func_0200f4cc(M2C_UNK);                     /* extern */
M2C_UNK func_02075ecc();                            /* extern */
s32 func_020763f0();                                /* extern */
extern s16 data_020d8d80;
extern void *data_020d8d84;

s32 func_02077c1c(void) {
    if (((func_020011f8(0x200) != 0) && (func_020011f8(0x100) != 0) && (func_020011f8(4) != 0) && (func_020011f8(8) != 0) &&
         (func_020011f8(1) == 0) && (func_020011f8(2) == 0) && (func_020011f8(0x400) == 0) && (func_020011f8(0x800) == 0)) ||
        (M2C_FIELD(data_020d8d84, s32 *, 0x1D1D0) == 0) || (func_020763f0() >= 8)) {
        func_02001cfc(0, 0x3F, 0xA);
        func_02001cfc(1, 0x3F, 0xA);
        func_0200f4cc(0xA);
        if ((func_020011f8(0x200) != 0) && (func_020011f8(0x100) != 0) && (func_020011f8(4) != 0) && (func_020011f8(8) != 0) &&
            (func_020011f8(1) == 0) && (func_020011f8(2) == 0) && (func_020011f8(0x400) == 0) && (func_020011f8(0x800) == 0)) {
            data_020d8d80 = 0xE;
        } else {
            data_020d8d80 = 9;
        }
        func_02075ecc();
        return 1;
    }
    return 0;
}
