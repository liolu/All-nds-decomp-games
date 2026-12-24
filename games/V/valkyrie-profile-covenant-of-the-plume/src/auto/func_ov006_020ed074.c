/* compiler: 2.0/sp2p2 */
#include "m2c.h"

/* Checks a file: one byte of checksum for each block of 16 bytes, stored after the data. */
int func_ov006_020ed074(void *self, const u8 *data, int size, u32 count) {
    const u8 *sums = data + size;
    u16 i;
    u16 j;
    u16 sum;

    for (i = 0; i < count; i++) {
        sum = 0;
        for (j = 0; j < 16; j++) {
            sum += *data++;
        }
        if ((u8) sum != *sums) {
            return 0;
        }
        sums++;
    }
    return 1;
}
