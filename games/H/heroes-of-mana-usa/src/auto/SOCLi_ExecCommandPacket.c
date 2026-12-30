/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct Q {
    u32 w[8];
} Q;
typedef struct P {
    u8 pad[8];
    Q *q;
    u8 pad2[1];
    s8 mode;
} P;
void OS_InitMessageQueue(Q *, s32 *, s32);
s32 SOCLi_SendCommandPacket(void *, P *);
int OS_ReceiveMessage(Q *, s32 *, int);
s32 SOCLi_ExecCommandPacket(void *a, P *p) {
    s32 res;
    s32 buf;
    Q q;
    if (p->mode == 1) {
        OS_InitMessageQueue(&q, &buf, 1);
        p->q = &q;
        SOCLi_SendCommandPacket(a, p);
        OS_ReceiveMessage(&q, &res, 1);
    } else {
        p->q = 0;
        res  = SOCLi_SendCommandPacket(a, p);
    }
    return res;
}
