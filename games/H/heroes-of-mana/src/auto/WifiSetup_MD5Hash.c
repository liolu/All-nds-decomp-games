/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u8 b[0x58];
} Buf58;

void WifiSetup_MD5Init(Buf58 *buf);
void WifiSetup_MD5Update(Buf58 *buf, s32 a, s32 b);
void WifiSetup_MD5Final(s32 dst, Buf58 *buf);

void WifiSetup_MD5Hash(s32 digest, s32 data, s32 length) {
    Buf58 L;

    WifiSetup_MD5Init(&L);
    WifiSetup_MD5Update(&L, data, length);
    WifiSetup_MD5Final(digest, &L);
}
