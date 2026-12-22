/* compiler: 1.2/b56 */
#include "m2c.h"

extern s16 data_020e0798;
extern s16 data_02135304;

void func_02074f50(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_020e0798       = 0;
    data_02135304       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
