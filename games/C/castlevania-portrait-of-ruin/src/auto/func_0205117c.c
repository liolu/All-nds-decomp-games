/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

void func_0205117c(s8 arg0, s32 arg1, u8 arg2, s16 arg3, u16 arg4) {
    M2C_FIELD(data_020ca580, s8 *, 0x1C1C8) = arg0;
    if (arg1 > 0x7F) {
        M2C_FIELD(data_020ca580, s8 *, 0x1C1C9) = 0x7F;
    } else {
        M2C_FIELD(data_020ca580, s8 *, 0x1C1C9) = (s8) arg1;
    }
    M2C_FIELD(data_020ca580, u8 *, 0x1C1C7)  = arg2;
    M2C_FIELD(data_020ca580, u8 *, 0x1C1C6)  = (u8) M2C_FIELD(data_020ca580, u8 *, 0x1C1C7);
    M2C_FIELD(data_020ca580, s8 *, 0x1C1CE)  = 0;
    M2C_FIELD(data_020ca580, s16 *, 0x1C1BC) = arg3;
    M2C_FIELD(data_020ca580, u16 *, 0x1C1BE) = arg4;
}
