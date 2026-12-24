/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020d5fe4;

void func_02018554(s16 arg0, s16 arg1, s16 arg2) {
    if (M2C_FIELD(data_020d5fe4, u16 *, 2) & 1) {
        return;
    }
    M2C_FIELD(data_020d5fe4, s16 *, 0x38) = arg0;
    M2C_FIELD(data_020d5fe4, s16 *, 0x3A) = arg1;
    M2C_FIELD(data_020d5fe4, s16 *, 4)    = arg2;
    M2C_FIELD(data_020d5fe4, u16 *, 2)    = (u16) (M2C_FIELD(data_020d5fe4, u16 *, 2) | 1);
}
