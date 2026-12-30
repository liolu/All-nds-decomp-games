#include "m2c.h"
u8 SaveSelect_ChecksumSaveHeader(u8 *header) {
    u32 i;
    u8 sum = 0;
    u8 byte;
    i = 0;
    do {
        byte = header[i];
        i += 1;
        sum += (u8) (byte ^ 0xFF);
    } while (i < 0xE);
    return sum;
}
