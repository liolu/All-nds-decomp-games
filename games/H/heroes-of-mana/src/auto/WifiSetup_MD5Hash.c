/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u8 b[0x58];
} Buf58;

void WifiSetup_MD5Init(Buf58 *buf);
void WifiSetup_MD5Update(Buf58 *buf, s32 a, s32 b);
void WifiSetup_MD5Final(s32 dst, Buf58 *buf);

void WifiSetup_MD5Hash(s32 arg0, s32 arg1, s32 arg2) {
    Buf58 L;

    WifiSetup_MD5Init(&L);
    WifiSetup_MD5Update(&L, arg1, arg2);
    WifiSetup_MD5Final(arg0, &L);
}
