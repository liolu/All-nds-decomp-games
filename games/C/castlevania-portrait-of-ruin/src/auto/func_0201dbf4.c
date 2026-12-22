/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;

void func_0201dbf4(s32 arg0, s32 arg1) {
    M2C_FIELD(data_020ca580, s32 *, 0x1B7D8) = arg0;
    M2C_FIELD(data_020ca580, s32 *, 0x1B7DC) = arg1;
    M2C_FIELD(data_020ca580, s32 *, 0x1B7E0) = 0x1000;
}
