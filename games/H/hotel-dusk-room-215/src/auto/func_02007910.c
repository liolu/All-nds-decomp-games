#include "m2c.h"

extern M2C_UNK data_020fda08;

void func_02007910(void) {
    volatile u16 *ime = (volatile u16 *) 0x04000208;
    volatile s32 *reg = (volatile s32 *) 0x04000540;
    u16 saved;
    u8 *flag = (u8 *) &data_020fda08;

    saved = *ime;
    *ime  = 0;
    *reg  = 1;
    (void) *ime;
    *ime       = saved;
    flag[0x35] = 1;
}
