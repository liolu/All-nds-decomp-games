/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern s16 data_020c0094;
extern s16 data_0219a814;

void func_0205c018(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020c0094       = 0;
    data_0219a814       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
