/* compiler: 1.2/sp3 */
#include "m2c.h"

s32 func_020bd93c();                        /* extern */
extern void *data_020ca580;
extern M2C_UNK data_020f61f8;

void func_02007168(s32 arg0, s32 arg1, s32 arg2) {
    M2C_FIELD(data_020ca580, s32 *, 0x6270) = func_020bd93c((arg1 - arg0) << 0xC, arg2);
    M2C_FIELD(data_020ca580, s32 *, 0x626C) = arg2;
    M2C_FIELD(data_020ca580, s32 *, 0x6274) = (s32) (arg0 << 0xC);
    M2C_FIELD(&data_020f61f8, s32 *, 0x10)  = 0;
}
