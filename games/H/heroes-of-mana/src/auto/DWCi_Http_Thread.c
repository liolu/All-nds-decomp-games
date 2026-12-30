/* compiler: 1.2/sp3 */
#include "m2c.h"

typedef struct A {
    u8 pad[0xC];
    void *xc;
} A;

typedef struct B {
    u8 pad[0x800];
    s32 x800;
    u8 pad804[0xC];
    void *x810;
    u8 pad814[0x1C];
} B;

typedef struct Buf {
    u8 *x0;
    u8 *x4;
    u8 *x8;
    s32 xc;
} Buf;

typedef struct C {
    u8 pad0[0x101C];
    s32 timeout;
    s32 state;
    u8 pad1024[0x100];
    s32 x1124;
    u8 pad1128[4];
    void *x112c;
    s32 x1130;
    u16 h1134;
    u8 pad1136[2];
    A a;
    u8 pad1148[0x54];
    B b;
    u8 pad19cc[0x2C];
    void *x19f8;
    u8 pad19fc[0xC];
    Buf buf;
    u8 mutex[0x18];
    s32 x1a30;
    s32 x1a34;
} C;

extern s32 data_ov123_020df220;
extern u8 data_ov123_020dc13c[];

void DWCi_Http_RegisterSocket(C *);
void *DWCi_Http_Resolve(C *);
void CPS_SocUse(void);
void MI_CpuFill8(void *, s32, s32);
void DWCi_Http_SslCheckCallback(void);
void CPS_SetRootCa(void *, s32);
void CPS_SetSsl(s32);
void CPS_SocBind(s32, s32, void *);
s32 CPS_TcpConnect(void);
void CPS_SocRelease(void);
void CPS_SocUnRegister(void);
s32 strlen(void *);
s32 CPS_SocWrite(void *, s32);
void CPS_SocFlush(void);
s32 DWCi_Http_CheckAbort(C *);
u64 OS_GetTick(void);
s32 CPS_SocGetLength(void);
void *CPS_SocRead(s32 *);
void MI_CpuCopy8(void *, void *, s32);
void OS_LockMutex(void *);
void OS_UnlockMutex(void *);
s32 DWCi_Http_CheckContentLength(C *);
void CPS_SocConsume(u32);
void CPS_TcpShutdown(void);
void CPS_TcpClose(void);

void DWCi_Http_Thread(C *c) {
    s32 timeout;
    A *a;
    B *b;
    u32 len;
    Buf *buf;
    void *p;
    s32 n;
    u64 start;
    s32 room;
    s32 flag;
    void *src;

    timeout = c->timeout;
    a       = &c->a;
    b       = &c->b;
    buf     = &c->buf;
    flag    = 0;
    if (timeout <= 0) {
        timeout = 60000;
    }
    DWCi_Http_RegisterSocket(c);
    p = DWCi_Http_Resolve(c);
    if (p == NULL) {
        c->state = 2;
        return;
    }
    c->x112c = p;
    CPS_SocUse();
    if (c->x1130 == 1) {
        MI_CpuFill8(b, 0, sizeof(B));
        b->x810 = DWCi_Http_SslCheckCallback;
        b->x800 = c->x1124;
        a->xc   = b;
        CPS_SetRootCa(data_ov123_020dc13c, 0xB);
        CPS_SetSsl(1);
    }
    CPS_SocBind(0, c->h1134, p);
    if (CPS_TcpConnect() != 0) {
        c->state = 3;
        CPS_SocRelease();
        CPS_SocUnRegister();
        return;
    }
    p = c->x19f8;
    n = CPS_SocWrite(p, strlen(p));
    if (n <= 0) {
        c->state = 5;
        goto end;
    }
    CPS_SocFlush();
    if (DWCi_Http_CheckAbort(c) == 0) {
        c->state = 7;
        goto end;
    }
    buf->x4 = buf->x0;
    buf->x8 = buf->x0 + buf->xc;
    start   = OS_GetTick();
    do {
        if (data_ov123_020df220 == 0) {
            c->state = 5;
            goto end;
        }
        n = CPS_SocGetLength();
        if (n < 0) {
            goto fail;
        }
        if (n > 0) {
            start = OS_GetTick();
            src   = CPS_SocRead(&n);
            if (src == NULL) {
                goto fail;
            }
            room = buf->x8 - 1 - buf->x4;
            len  = (n < room) ? n : room;
            MI_CpuCopy8(src, buf->x4, len);
            buf->x4 += len;
            *buf->x4 = 0;
            if (flag == 1) {
                OS_LockMutex(c->mutex);
                c->x1a34 += len;
                OS_UnlockMutex(c->mutex);
            } else {
                flag = DWCi_Http_CheckContentLength(c);
            }
            if ((u32) n > len) {
                CPS_SocConsume(n);
                goto fail;
            }
            CPS_SocConsume(len);
        }
        if (c->x1a30 >= 0 && c->x1a34 >= c->x1a30) {
            goto fail;
        }
        if (((OS_GetTick() - start) * 64) / 0x82EA > (u64) (s64) timeout) {
            c->state = 6;
            goto end;
        }
    } while (DWCi_Http_CheckAbort(c) != 0);
    c->state = 7;
    goto end;
fail:
    CPS_TcpShutdown();
    CPS_TcpClose();
    CPS_SocRelease();
    CPS_SocUnRegister();
    c->state = 8;
    return;
end:
    CPS_TcpShutdown();
    CPS_TcpClose();
    CPS_SocRelease();
    CPS_SocUnRegister();
}
