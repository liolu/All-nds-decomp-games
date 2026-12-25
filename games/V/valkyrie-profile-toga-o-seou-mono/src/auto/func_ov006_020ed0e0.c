/* compiler: 2.0/sp2p2 */
#include "m2c.h"

void func_ov006_020ed0e0(void *unused, u8 *src, int size, u32 count) {
    u8 *dst;
    u16 i;

    dst = src + size;
    for (i = 0; i < count; i++) {
        u16 j;
        u16 sum = 0;

        for (j = 0; j < 16; j++) {
            sum += *src++;
        }
        *dst = sum;
        dst++;
    }
}
