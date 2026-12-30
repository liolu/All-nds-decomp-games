/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct S {
    u8 pad[0xC];
    u8 b0;
    u8 b1;
} S;

s32 dt_rst(s32, S *);
s32 dt_fin(s32, S *, s32);
s32 dt_ack(s32, S *, s32);
s32 dt_synack(s32, S *, s32);
s32 dt_syn(s32, S *, s32);
s32 tcp_send_rst(s32, S *, s32, s32);
s32 check_tcpudpsum(S *, s32, s32, s32);

s32 dispatch_tcp(s32 a, S *s, s32 n) {
    s32 r;
    s32 t;
    s32 k;
    r = check_tcpudpsum(s, n, a, 6);
    if (r != 0) {
        return r;
    }
    t = s->b0 & 0xF0;
    k = s->b1 & 0x17;
    n = n - t / 4;
    switch (k) {
        case 2:
            r = s->b1 & 0x28;
            if (r != 0) {
                return r;
            }
            return dt_syn(a, s, n);
        case 18:
            r = s->b1 & 0x28;
            if (r != 0) {
                return r;
            }
            return dt_synack(a, s, n);
        case 17:
        case 16:
            return dt_ack(a, s, n);
        case 1:
            return dt_fin(a, s, n);
        default:
            if (s->b1 & 4) {
                return dt_rst(a, s);
            }
            return tcp_send_rst(a, s, n, 0);
    }
}
