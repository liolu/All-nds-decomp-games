/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

s32 AOSS_ArcfourByte(void *p);

void AOSS_RC4Encrypt(void *rc4State, u8 *out, u8 *in, u32 n) {
    u32 i;
    u8 r;

    for (i = 0; i < n; i++) {
        r      = (u8) AOSS_ArcfourByte(rc4State);
        out[i] = r ^ in[i];
    }
}
