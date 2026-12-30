/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct Blob {
    s32 len;
    u8 *data;
} Blob;

typedef struct S {
    u8 pad0[0x30];
    u8 b30;
    u8 b31;
    u16 h32;
    u8 pad34[0x20];
    u8 rnd[4];
    u8 rnd2[0x1C];
    u8 sid[0x20];
    u8 pad94[0x455 - 0x94];
    s8 b455;
    u8 pad456[0x820 - 0x456];
    Blob *blob;
} S;

typedef struct A {
    u8 pad[0xC];
    S *s;
} A;

void MI_CpuCopy8(void *, void *, s32);
void CPSi_TcpWrite2Raw(u8 *, s32, s32, s32, A *);
void set_random(void *, s32);
void update_digest(S *, u8 *, s32);
u32 date2sec(void);
extern u8 *(*sCpsAlloc)(s32);
extern void (*sCpsFree)(u8 *);
extern u32 sSslSessionCount;

u8 send_server_hello(A *socket) {
    u8 *idByte;
    s32 len;
    u32 sessionCounter;
    S *s;
    s32 unused;
    u8 *buf;
    u32 time;
    s32 unused2;
    u8 *p;
    Blob *blob;
    s32 recordLength;

    s    = socket->s;
    blob = s->blob;
    if (blob != NULL) {
        len = blob->len;
    } else {
        len = 0;
    }
    time      = date2sec();
    s->rnd[0] = time >> 24;
    s->rnd[1] = time >> 16;
    s->rnd[2] = time >> 8;
    s->rnd[3] = time;
    set_random(s->rnd2, 0x1C);
    buf = sCpsAlloc(len + 0x9D);
    if (buf == NULL) {
        s->b455 = 9;
        return 1;
    }
    p      = buf + 5;
    buf[5] = 2;
    p[1]   = 0;
    p[2]   = 0;
    p[3]   = 0x46;
    p[4]   = 3;
    p[5]   = 0;
    MI_CpuCopy8(s->rnd, p + 6, 0x20);
    p[0x26] = 0x20;
    if (s->b30 != 0) {
        MI_CpuCopy8(s->sid, p + 0x27, 0x20);
        s->b31 = 1;
        p += 0x47;
    } else {
        set_random(p + 0x27, 0x1C);
        sessionCounter = sSslSessionCount;
        p[0x43]        = sessionCounter >> 24;
        p[0x44]        = sessionCounter >> 16;
        p[0x45]        = sessionCounter >> 8;
        idByte         = p + 0x46;
        p += 0x47;
        *idByte = sessionCounter;
        MI_CpuCopy8(p - 0x20, s->sid, 0x20);
        sSslSessionCount += 1;
        s->b31 = 0;
    }
    *p++ = s->h32 >> 8;
    *p++ = s->h32;
    *p++ = 0;
    if (s->b31 == 0) {
        if (len != 0) {
            *p++ = 0xB;
            *p++ = (len + 6) >> 16;
            *p++ = (len + 6) >> 8;
            *p++ = len + 6;
            *p++ = (len + 3) >> 16;
            *p++ = (len + 3) >> 8;
            *p++ = len + 3;
            *p++ = len >> 16;
            *p++ = len >> 8;
            *p++ = len;
            MI_CpuCopy8(blob->data, p, len);
            p += len;
        }
        *p++ = 0xE;
        *p++ = 0;
        *p++ = 0;
        *p++ = 0;
    }
    recordLength = (p - buf) - 5;
    buf[0]       = 0x16;
    buf[1]       = 3;
    buf[2]       = 0;
    buf[3]       = recordLength >> 8;
    buf[4]       = recordLength;
    update_digest(s, buf + 5, recordLength);
    CPSi_TcpWrite2Raw(buf, recordLength + 5, 0, 0, socket);
    sCpsFree(buf);
    return s->b31;
}
