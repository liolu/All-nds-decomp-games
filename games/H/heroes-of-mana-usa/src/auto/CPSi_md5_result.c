/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 CPSi_md5_calc(void *, s32 *, s32);
s32 NHTTPi_memcpy(s32 *, void *, s32);
extern M2C_UNK data_ov123_020d994c;

void CPSi_md5_result(void *context, s32 *digest) {
    s32 bufferIndex;
    s32 padLen;

    NHTTPi_memcpy(digest, context + 0x10, 8);
    bufferIndex = ((u32) M2C_FIELD(context, u32 *, 0x10) >> 3) & 0x3F;
    if (bufferIndex < 0x38) {
        padLen = 0x38 - bufferIndex;
    } else {
        padLen = 0x78 - bufferIndex;
    }
    CPSi_md5_calc(context, &data_ov123_020d994c, padLen);
    CPSi_md5_calc(context, digest, 8);
    NHTTPi_memcpy(digest, context, 0x10);
}
