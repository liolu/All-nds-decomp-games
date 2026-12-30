/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x70];
    s16 flags;
    s8 mode;
    s8 state;
    u16 port;
} Sock;

extern s32 SOCL_SocketIsInvalid(void);
extern s32 SOCL_CreateSocket(void *);
extern s32 SOCL_Bind(s32, u16);
extern s32 SOCL_ListenAccept(s32, s32, s32);
extern u8 data_ov123_020d9880[];

static inline s32 IsOpen(Sock *s) {
    s32 ok = 0;
    if (s != NULL) {
        ok = (s->flags & 1) ? 1 : 0;
    }
    return ok;
}

static inline s32 IsIdle(Sock *s) {
    s32 ok = 1;
    if (s->state != 0 && s->state != 4) {
        ok = 0;
    }
    return ok;
}

s32 SOCL_Accept(Sock *s, s32 a, s32 b) {
    s32 h;
    s32 r;

    if (SOCL_SocketIsInvalid() != 0) {
        return -0x1C;
    }
    if (!IsOpen(s)) {
        return -0x27;
    }
    if (s->flags & 2) {
        return -0x1C;
    }
    if (!IsIdle(s)) {
        return -0x1C;
    }
    if (s->mode != 1) {
        return -6;
    }
    h = SOCL_CreateSocket(data_ov123_020d9880);
    if (h < 0) {
        return h;
    }
    r = SOCL_Bind(h, s->port);
    if (r < 0) {
        return r;
    }
    r = SOCL_ListenAccept(h, a, b);
    if (r >= 0) {
        r = h;
    }
    return r;
}
