/* compiler: 1.2/sp2p3 */
#include "m2c.h"

void char_from_long__sha1(void *dst, u32 *src, u32 length) {
    u32 i;
    void *out;
    u32 word;
    u32 wordCount;
    u32 *in;

    out       = dst;
    in        = src;
    wordCount = length >> 2;
    i         = 0;
    if (wordCount == 0) {
        return;
    }
    do {
        word = *in;
        in   = (void *) ((u8 *) (u8 *) in + 4);
        i += 1;
        M2C_FIELD(out, s8 *, 0) = (s8) (word >> 0x18);
        M2C_FIELD(out, s8 *, 1) = (s8) (word >> 0x10);
        M2C_FIELD(out, s8 *, 2) = (s8) (word >> 8);
        M2C_FIELD(out, s8 *, 3) = (s8) word;
        out                     = (void *) ((u8 *) (u8 *) out + 4);
    } while (i < wordCount);
}
