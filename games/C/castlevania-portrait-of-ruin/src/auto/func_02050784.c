/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

void func_02050784(s16 arg0, s8 arg1, s8 arg2) {
    M2C_FIELD(data_020ca580, s16 *, 0x1C1A0) = arg0;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1A2)  = arg1;
    M2C_FIELD(data_020ca580, s8 *, 0x1C1A3)  = arg2;
}
