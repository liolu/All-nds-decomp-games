/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

void func_02032d90(s8 arg0, s8 arg1, s8 arg2, s16 arg3, s16 arg4) {
    M2C_FIELD(data_020ca580, s8 *, 0x1B515)  = arg0;
    M2C_FIELD(data_020ca580, s8 *, 0x1B7C2)  = arg1;
    M2C_FIELD(data_020ca580, s8 *, 0x1B7C3)  = arg2;
    M2C_FIELD(data_020ca580, s16 *, 0x1B7C4) = arg3;
    M2C_FIELD(data_020ca580, s16 *, 0x1B7C6) = arg4;
}
