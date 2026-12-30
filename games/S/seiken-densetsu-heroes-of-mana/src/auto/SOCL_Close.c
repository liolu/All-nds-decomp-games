/* compiler: 1.2/sp2p3 */
#include "m2c.h"

extern u8 SOCLi_CloseCallBack[];
typedef struct {
    u8 pad[0x68];
    void *f68;
    u8 pad3[4];
    volatile s16 f70;
    u8 pad2;
    s8 f73;
} S;

s32 SOCL_SocketIsInTrash(s32);
s32 SOCL_SocketIsInvalid(s32);
s32 SOCLi_SendCommandPacket(void *, s32);
void *SOCLi_CreateCommandPacket(s32, void *, s8);
void SOCLi_SendCommandPacketToCtrlPipe(void *, void *);

s32 SOCL_Close(S *p) {
    s32 r1;
    void *q;

    if ((s32) p <= 0) {
        return -28;
    }
    if (SOCL_SocketIsInTrash((s32) p) != 0) {
        return -26;
    }
    if (SOCL_SocketIsInvalid((s32) p) != 0) {
        return 0;
    }
    r1 = 0;
    if (p != 0) {
        r1 = (p->f70 & 1) ? 1 : 0;
    }
    if (r1 == 0) {
        return -39;
    }
    if (p->f70 & 0x10) {
        return -26;
    }
    p->f70 = p->f70 | 0x18;
    r1     = 1;
    if (p->f73 != 0) {
        if (p->f73 != 4) {
            r1 = 0;
        }
    }
    if (r1 != 0) {
        SOCLi_SendCommandPacket(p->f68, 0);
    }
    q                       = SOCLi_CreateCommandPacket((s32) SOCLi_CloseCallBack, p, 1);
    *(s32 *) ((u8 *) q + 8) = 0;
    SOCLi_SendCommandPacketToCtrlPipe(p, q);
    return 0;
}
