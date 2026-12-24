/* compiler: 1.2/sp2p3  */
#include "m2c.h"

extern void *data_020d5fe4;

void func_02018ac4(u16 arg0, s8 arg1) {
    M2C_FIELD(data_020d5fe4, u16 *, 2)    = (u16) (M2C_FIELD(data_020d5fe4, u16 *, 2) | 2);
    M2C_FIELD(data_020d5fe4, s8 *, 0x3C)  = 0;
    M2C_FIELD(data_020d5fe4, s8 *, 0x3D)  = arg1;
    M2C_FIELD(data_020d5fe4, u16 *, 0x3E) = (u16) M2C_FIELD(data_020d5fe4, u16 *, 6);
    M2C_FIELD(data_020d5fe4, u16 *, 0x40) = arg0;
    if (arg1 == 0) {
        M2C_FIELD(data_020d5fe4, u16 *, 6) = arg0;
    }
}
