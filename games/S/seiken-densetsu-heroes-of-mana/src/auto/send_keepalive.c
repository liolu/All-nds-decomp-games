#include "m2c.h"
typedef struct {
    s32 f0;
    u8 pad[0xAC];
    s32 fb0;
} O;
typedef struct {
    u8 buf[0x800];
    s32 n;
    s32 m;
} L;
void qr_add_packet_header(u8 *, s32, u8 *);
void gsSocketSendTo(s32, u8 *, s32, s32, u8 *, s32);
s32 current_time(void);

void send_keepalive(O *o) {
    L l;
    l.n = 0;
    qr_add_packet_header(l.buf, 8, (u8 *) o + 0x84);
    gsSocketSendTo(o->f0, l.buf, l.n, 0, (u8 *) o + 0xCC, 8);
    o->fb0 = current_time();
}
