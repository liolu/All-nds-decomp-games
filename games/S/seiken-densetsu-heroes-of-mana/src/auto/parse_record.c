/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad[0x454];
    u8 a;
    u8 st;
} S;
typedef struct {
    u8 pad[0xC];
    S *s;
} O;

extern u8 *CPSi_TcpReadRaw(u32 *, O *);
extern void CPSi_SocConsumeRaw(s32, O *);
extern s32 tcp_read_raw_nbytes(void *, u32, O *);
extern void client_hello_v2(S *, void *);
extern void update_digest(S *, void *, u32);
extern void parse_record_in_buf(S *, void *);
extern void *(*data_ov123_020da6c4)(u32);
extern void (*data_ov123_020da6f0)(void *);

u8 parse_record(O *o) {
    S *s;
    u32 n;
    u8 *p;
    u8 *buf;

    s = o->s;
    do {
        p = CPSi_TcpReadRaw(&n, o);
        if (n == 0) {
            s->st = 9;
            return 9;
        }
    } while (n < 5);
    if (p[0] == 0x80) {
        if (s->a != 0 && s->st == 0) {
            n = p[1];
            CPSi_SocConsumeRaw(2, o);
            buf = data_ov123_020da6c4(n);
            if (buf == 0) {
                s->st = 9;
                return 9;
            }
            if (tcp_read_raw_nbytes(buf, n, o) == 0 && buf[0] == 1) {
                client_hello_v2(s, buf + 1);
            } else {
                s->st = 9;
            }
            update_digest(s, buf, n);
            data_ov123_020da6f0(buf);
        } else {
            s->st = 9;
        }
    } else {
        n = (p[3] << 8) + p[4] + 5;
        if (n > 0x4805) {
            s->st = 9;
            return 9;
        }
        buf = data_ov123_020da6c4(n);
        if (buf == 0) {
            s->st = 9;
            return 9;
        }
        if (tcp_read_raw_nbytes(buf, n, o) != 0) {
            data_ov123_020da6f0(buf);
            s->st = 9;
            return 9;
        }
        parse_record_in_buf(s, buf);
    }
    return s->st;
}
