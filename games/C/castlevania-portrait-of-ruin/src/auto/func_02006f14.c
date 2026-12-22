/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

void func_02006f14(s8 arg0, s32 arg1, s16 arg2, s8 arg3) {
    M2C_FIELD(data_020ca580, s8 *, 0x6260)  = 1;
    M2C_FIELD(data_020ca580, s8 *, 0x6261)  = 1;
    M2C_FIELD(data_020ca580, s8 *, 0x6263)  = arg0;
    M2C_FIELD(data_020ca580, s32 *, 0x6264) = arg1;
    M2C_FIELD(data_020ca580, s16 *, 0x6268) = arg2;
    M2C_FIELD(data_020ca580, s8 *, 0x6262)  = arg3;
}
