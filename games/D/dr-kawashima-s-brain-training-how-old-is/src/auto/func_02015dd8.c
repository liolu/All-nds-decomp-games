/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020da0b8;

void func_02015dd8(s32 arg0, s32 arg1) {
    s32 sp0[1];

    if (arg1 == 2) {
        return;
    }
    if (arg1 == 0) {
        return;
    }
    M2C_FIELD(sp0, s16 *, 0) = (s16) arg0;
    M2C_FIELD(sp0, s16 *, 2) = (s16) arg1;
    M2C_FIELD(data_020da0b8, M2C_UNK(**)(), 0x51C)(0xFF, sp0);
}
