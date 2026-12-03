/* compiler: 1.2/sp2p3 */
#include "m2c.h"

typedef struct {
    u8 pad0[0xc];
    u8 *ssl;
    u8 pad10[8];
    u16 port;
    u8 pad1a[2];
    s32 host;
} Conn;

extern void MI_CpuCopy8(const void *src, void *dst, u32 size);
extern void func_ov123_0206c9a8(u8 *buf, s32 len, s32 a, s32 b, Conn *c);
extern void func_ov123_020751c8(u8 *dst, s32 len);
extern void func_ov123_0207572c(u8 *ssl, u8 *buf, s32 len);
extern u32 func_ov123_02077544(void);
extern void func_ov123_020776f0(u8 *ssl, s32 host, u16 port);
extern s32 data_ov123_020d98bc[];
extern u8 *(*data_ov123_020df1e4)(u32 size);
extern void (*data_ov123_020df210)(void *p);

void func_ov123_02074bcc(Conn *c) {
    u8 *s;
    u8 *buf;
    u8 *p;
    u32 i;
    u32 t;
    s32 len;

    s   = c->ssl;
    buf = data_ov123_020df1e4(0x98);
    if (buf == NULL) {
        s[0x455] = 9;
        return;
    }
    buf[9]  = 3;
    p       = buf + 9;
    p[1]    = 0;
    t       = func_ov123_02077544();
    s[0x34] = t >> 24;
    s[0x35] = t >> 16;
    s[0x36] = t >> 8;
    s[0x37] = t;
    func_ov123_020751c8(s + 0x38, 0x1c);
    MI_CpuCopy8(s + 0x34, p + 2, 0x20);
    func_ov123_020776f0(s, c->host, c->port);
    if (s[0x30] == 0) {
        p[0x22] = 0;
        p += 0x23;
    } else {
        p[0x22] = 0x20;
        MI_CpuCopy8(s + 0x74, p + 0x23, 0x20);
        p += 0x43;
    }
    i    = 0;
    *p++ = 0;
    *p++ = 4;
    do {
        *p++ = ((u16 *) data_ov123_020d98bc)[i] >> 8;
        *p++ = ((u16 *) data_ov123_020d98bc)[i];
        i++;
    } while (i < 2);
    p[0] = 1;
    p[1] = 0;
    p += 2;
    len    = p - buf - 5;
    buf[0] = 0x16;
    buf[1] = 3;
    buf[2] = 0;
    buf[3] = len >> 8;
    buf[4] = len;
    buf[5] = 1;
    buf[6] = (len - 4) >> 16;
    buf[7] = (len - 4) >> 8;
    buf[8] = len - 4;
    func_ov123_0206c9a8(buf, len + 5, 0, 0, c);
    func_ov123_0207572c(s, buf + 5, len);
    data_ov123_020df210(buf);
}
