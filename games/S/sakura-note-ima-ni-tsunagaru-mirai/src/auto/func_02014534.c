#include "m2c.h"

s32 func_02014c98();
M2C_UNK func_02014474();              /* extern */

s32 func_02014534(s32 arg0, s32 arg1) {
    s32 sp0[2];

    M2C_FIELD(sp0, s32 *, 0) = 0x03006000;
    func_02014474(sp0, 1);
    do {

    } while (func_02014c98(0, 2, 0, 1) != 1);
    M2C_FIELD(sp0, s32 *, 0) = (u8) arg0 | 0x02006200;
    M2C_FIELD(sp0, s32 *, 4) = 0x01010000 | (u16) arg1;
    func_02014474(sp0, 2);
    return 0;
}
