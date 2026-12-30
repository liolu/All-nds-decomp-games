/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

void AOSS_MakeCrcTable(s32 hunt_pad, u32 *table) {
    u32 crc;
    u32 i;
    u32 *entry;
    s32 bit;

    entry = table;
    i     = 0;
    do {
        crc = i;
        bit = 0;
    loop_2:
        if (crc & 1) {
            crc = (crc >> 1) ^ 0xEDB88320;
        } else {
            crc = crc >> 1;
        }
        bit += 1;
        if (bit < 8) {
            goto loop_2;
        }
        *entry = crc;
        entry  = (void *) ((u8 *) (u8 *) entry + 4);
        i += 1;
    } while ((s32) i < 0x100);
}
