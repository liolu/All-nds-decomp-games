/* compiler: 1.2/sp2p3 -thumb */
#include "m2c.h"

typedef struct {
    u8 b0;
    u8 b1;
    s16 h;
    s32 w;
} Pk;

extern u8 data_ov123_020e20ac[];

s16 AOSS_Htons(s32 v);
s32 AOSS_Htonl(s32 v);
void AOSS_Sendto(s32 a, s32 b, s32 c, s32 d, Pk *p, s32 n);
void AOSS_Memset(void *p, s32 v, s32 n);

void AOSS_SendPacketUDP(s32 a, s32 b, s32 c, s32 d) {
    Pk p;

    AOSS_Memset(&p, 0, 8);
    p.b1 = 2;
    p.h  = AOSS_Htons(0x5790);
    p.w  = AOSS_Htonl(*(s32 *) (data_ov123_020e20ac + 0x10));
    if (c == 0xFF || *(s8 *) (data_ov123_020e20ac + 0x18) == 0) {
        p.w = -1;
    }
    AOSS_Sendto(d, a, b, 0, &p, 8);
}
