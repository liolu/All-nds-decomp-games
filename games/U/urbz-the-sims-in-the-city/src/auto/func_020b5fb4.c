/* compiler: 1.2/b56 */
#include "m2c.h"

extern s16 data_0212195c;
extern s16 data_0214af2c;

void func_020b5fb4(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0212195c       = 0;
    data_0214af2c       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
