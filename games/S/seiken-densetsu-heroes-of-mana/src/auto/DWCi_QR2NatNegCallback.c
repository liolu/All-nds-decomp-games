#include "m2c.h"
typedef struct {
    u8 pad[0x17C];
    u8 c17c;
    u8 p17d[3];
    s32 x180;
    s32 x184;
    s32 x188;
    u8 p18c[0x14];
    s32 x1a0;
    u8 p1a4[0x228];
    u8 b3cc;
} St;
void DWCi_SetMatchState(s32);
St *DWCi_GetMatchWork(void);
s32 DWCi_HandleNNError(void);
void DWCi_StartNatNegotiation(s32, s32, s32);
void DWCi_QR2NatNegCallback(s32 cookie) {
    St *p;
    if (DWCi_GetMatchWork()->x1a0 == 1) {
        DWCi_SetMatchState(6);
    } else if (DWCi_GetMatchWork()->x1a0 != 6 && DWCi_GetMatchWork()->x1a0 != 0xB) {
        return;
    }
    if (cookie == DWCi_GetMatchWork()->x180) {
        p = DWCi_GetMatchWork();
        p->c17c++;
    } else {
        DWCi_GetMatchWork()->c17c = 0;
        DWCi_GetMatchWork()->x180 = cookie;
    }
    p       = DWCi_GetMatchWork();
    p->x184 = 0;
    p->x188 = 0;
    DWCi_StartNatNegotiation(1, cookie, 0);
    if (DWCi_HandleNNError() != 0) {
        return;
    }
    DWCi_GetMatchWork()->b3cc = 0xFF;
}
