/* compiler: 1.2/sp3 */
#include "m2c.h"

extern u8 data_ov123_020d9bc0[];

void sprintf(s32, void *, u8);

void MD5Print(u8 *digest, s32 output) {
    u32 i;
    s32 off;

    i   = 0;
    off = 0;
    do {
        sprintf(output + off, data_ov123_020d9bc0, digest[i]);
        i += 1;
        off += 2;
    } while (i < 0x10);
}
