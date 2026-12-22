/* compiler: 1.2/b56 */
#include "m2c.h"

extern s16 data_0218c138;
extern s16 data_022d7eb4;

void func_0210dd9c(void) {
    s32 temp_ip;

    temp_ip             = *(s32 *) 0x04000000;
    data_0218c138       = 0;
    data_022d7eb4       = (s16) ((u32) (temp_ip & 0x30000) >> 0x10);
    *(s32 *) 0x04000000 = temp_ip & ~0x30000;
}
