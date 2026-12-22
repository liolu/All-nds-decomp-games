#include "m2c.h"

extern s16 data_020c7ca8;
extern s16 data_021d459c;

void func_0208fd44(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020c7ca8       = 0;
    data_021d459c       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
