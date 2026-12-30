/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct G {
    u8 pad0[4];
    void **p4;
    u8 pad1[5];
    u8 fd;
    u8 pad2[9];
    u8 f17;
    u8 pad3[8];
    s32 f20;
    s32 a24[32];
    u16 aa4[40];
    s32 af4[45];
    u8 f1a8;
    u8 pad4[0x348 - 0x1a9];
    s32 f348;
} G;

G *DWCi_GetMatchWork(void);
s32 DWCi_SendMatchCommand(s32, s32, s32, u16, void *, s32);
void gt2CloseAllConnectionsHard(void *);

s32 DWCi_ChangeToClient(void) {
    s32 i = 1;
    s32 t;
    if ((s32) DWCi_GetMatchWork()->fd >= 1) {
        do {
            G *a = DWCi_GetMatchWork();
            G *b = DWCi_GetMatchWork();
            G *c = DWCi_GetMatchWork();
            G *d = DWCi_GetMatchWork();
            t    = DWCi_SendMatchCommand(10, a->af4[i], b->a24[i], c->aa4[i], &d->f348, DWCi_GetMatchWork()->f348 + 1);
            if (t != 0) {
                return t;
            }
            i++;
        } while (i <= DWCi_GetMatchWork()->fd);
    }
    DWCi_GetMatchWork()->f17  = 0;
    DWCi_GetMatchWork()->f20  = 0;
    DWCi_GetMatchWork()->f1a8 = 1;
    gt2CloseAllConnectionsHard(*DWCi_GetMatchWork()->p4);
    DWCi_GetMatchWork()->f1a8 = 0;
    return 0;
}
