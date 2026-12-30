/* compiler: 1.2/sp2p3 */
#include "m2c.h"

s32 OS_DisableInterrupts(void);
void OS_RestoreInterrupts(s32);
void memmove(s32, s32);
void tcp_send_ack(void *, s32);

typedef struct {
    u8 pad0[8];
    u8 state;
    u8 pad1[0x33];
    s32 f3c;
    s32 f40;
    u32 f44;
} Obj;

void CPSi_SocConsumeRaw(u32 n, Obj *o) {
    s32 irq;
    s32 flag;
    u32 cnt;
    irq  = OS_DisableInterrupts();
    cnt  = o->f44;
    flag = 0;
    if ((cnt == o->f3c) && (n != 0)) {
        flag = 1;
    }
    if (n >= cnt) {
        o->f44 = 0;
    } else {
        s32 t  = o->f40;
        o->f44 = cnt - n;
        memmove(t, t + n);
    }
    OS_RestoreInterrupts(irq);
    if (o->state == 0xA) {
        return;
    }
    if (o->state == 0xB) {
        return;
    }
    if ((o->f44 != 0) && (flag == 0)) {
        return;
    }
    tcp_send_ack(o, 0x1B);
}
