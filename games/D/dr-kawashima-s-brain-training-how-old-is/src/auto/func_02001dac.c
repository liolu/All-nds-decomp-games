/* compiler: 1.2/sp3 */
#include "m2c.h"

extern s16 data_020cb180;
extern s16 data_020d6184;

void func_02001dac(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020cb180       = 0;
    data_020d6184       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
