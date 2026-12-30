/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_sha1_calc(void *, s32 *, s32);
s32 char_from_long__sha1(s32 *, void *, s32);
extern M2C_UNK data_ov123_020d9a8c;

void CPSi_sha1_result(void *context, s32 *digest) {
    s32 bufferIndex;
    s32 padLen;

    char_from_long__sha1(digest, context + 0x14, 8);
    bufferIndex = ((u32) M2C_FIELD(context, u32 *, 0x18) >> 3) & 0x3F;
    if (bufferIndex < 0x38) {
        padLen = 0x38 - bufferIndex;
    } else {
        padLen = 0x78 - bufferIndex;
    }
    CPSi_sha1_calc(context, &data_ov123_020d9a8c, padLen);
    CPSi_sha1_calc(context, digest, 8);
    char_from_long__sha1(digest, context, 0x14);
}
