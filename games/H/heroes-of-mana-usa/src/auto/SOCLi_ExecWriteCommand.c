/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Ring2504 {
    u8 pad0[0xf8];
    s32 size;
    u8 *base;
    u16 wpos;
    u8 pad102[0xa];
    s32 handle;
} Ring2504;

typedef struct Pkt2504 {
    u8 pad0[0xd];
    s8 fd;
    u8 pade[2];
    u8 *dst1;
    s32 len1;
    u8 *dst2;
    s32 len2;
    u16 f20;
    u16 pad22;
    u16 f24;
    u16 f26;
    s32 f28;
} Pkt2504;

typedef struct Obj2504 {
    u8 pad0[0xa];
    u16 fa;
    u8 padc[0x5c];
    Ring2504 *ring;
    u8 pad6c[7];
    s8 f73;
    u16 f74;
    u16 f76;
    s32 f78;
} Obj2504;

void MI_CpuCopy8(const void *src, void *dst, u32 size);
u16 CPS_SocGetEport(void);
s32 SOCLi_ExecCommandPacketInSendPipe(s32 h, Pkt2504 *p);
Pkt2504 *SOCLi_CreateCommandPacket(void *cb, s32 h, s32 flags);
s32 SOCLi_WriteCallBack();

s32 SOCLi_ExecWriteCommand(Obj2504 *o, u8 *src, s32 len, s32 off, u16 a4, s32 a5, s32 flags) {
    s32 size;
    u8 *base;
    Ring2504 *ring = o->ring;
    Pkt2504 *pkt;
    u16 old;

    pkt = SOCLi_CreateCommandPacket(SOCLi_WriteCallBack, ring->handle, flags);
    if (pkt == NULL) {
        return -0x21;
    }
    if ((flags & 1) && o->f73 != 1) {
        pkt->fd = 3;
    } else {
        pkt->fd = 0;
    }
    base = ring->base;
    size = ring->size;
    if (off + len < size) {
        pkt->dst1 = base + off;
        pkt->len1 = len;
        pkt->dst2 = 0;
        off       = off + len;
        pkt->len2 = 0;
    } else {
        pkt->dst1 = base + off;
        pkt->len1 = size - off;
        pkt->dst2 = base;
        pkt->len2 = len - pkt->len1;
        off       = pkt->len2;
        MI_CpuCopy8(src + pkt->len1, pkt->dst2, off);
    }
    MI_CpuCopy8(src, pkt->dst1, pkt->len1);
    old        = ring->wpos;
    pkt->f20   = off;
    ring->wpos = pkt->f20;
    if (o->f73 == 1) {
        if (o->f74 == 0) {
            o->f74 = CPS_SocGetEport();
            o->fa  = o->f74;
        }
        pkt->f24 = o->f74;
        if (o->f78 == 0 || a5 != 0) {
            pkt->f28 = a5;
            pkt->f26 = a4;
        } else {
            pkt->f28 = o->f78;
            pkt->f26 = o->f76;
        }
    } else {
        pkt->f28 = 0;
    }
    if (SOCLi_ExecCommandPacketInSendPipe(ring->handle, pkt) != 0) {
        len        = 0;
        ring->wpos = old;
    }
    return len;
}
