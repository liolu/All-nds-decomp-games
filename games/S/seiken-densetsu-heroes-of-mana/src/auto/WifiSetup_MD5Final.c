/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 WifiSetup_MD5Memset(void *, s32, s32);
s32 WifiSetup_MD5Encode(s32 *, void *, s32);
s32 WifiSetup_MD5Update(void *, s32 *, s32);
extern M2C_UNK data_ov123_020d8e14;

void WifiSetup_MD5Final(s32 *digest, void *context) {
    u8 bitCount[8];
    s32 padLength;
    u32 index;

    WifiSetup_MD5Encode((void *) bitCount, context + 0x10, 8);
    index = ((u32) M2C_FIELD(context, u32 *, 0x10) >> 3) & 0x3F;
    if (index < 0x38U) {
        padLength = 0x38 - index;
    } else {
        padLength = 0x78 - index;
    }
    WifiSetup_MD5Update(context, &data_ov123_020d8e14, padLength);
    WifiSetup_MD5Update(context, (void *) bitCount, 8);
    WifiSetup_MD5Encode(digest, context, 0x10);
    WifiSetup_MD5Memset(context, 0, 0x58);
}
