/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020d53fc;

void func_020060e0(u32 arg0, s16 arg1, s16 arg2) {
    if (arg0 >= 8U) {
        return;
    }
    M2C_FIELD(data_020d53fc, s16 *, 0x182)                = 1;
    M2C_FIELD((data_020d53fc + arg0), s8 *, 0x184)        = 1;
    M2C_FIELD((data_020d53fc + (arg0 * 4)), s16 *, 0x18C) = arg1;
    M2C_FIELD((data_020d53fc + (arg0 * 4)), s16 *, 0x18E) = arg2;
    M2C_FIELD(data_020d53fc, s16 *, 0x182)                = 0;
}
