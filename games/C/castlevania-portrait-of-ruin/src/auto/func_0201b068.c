/* compiler: 1.2/sp3 */
#include "m2c.h"

extern void *data_020ca580;
extern M2C_UNK data_02135d64;

void func_0201b068(void) {
    M2C_FIELD(data_020ca580, s32 *, 0x244B0) = 0;
    M2C_FIELD(&data_02135d64, s32 *, 0xAD4)  = (s32) M2C_FIELD(data_020ca580, s32 *, 0x244B0);
    M2C_FIELD(&data_02135d64, s32 *, 0xAD0)  = 7;
}
