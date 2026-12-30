/* compiler: 1.2/sp3 -flag no-opt_propagation */
#include "m2c.h"

typedef struct Parser Parser;
typedef void (*ParserCb)(Parser *p, s32 ev, s32 a, s32 user);

typedef struct {
    s32 a;
    s32 b;
} ParserItem;

struct Parser {
    s32 state0;
    s32 f4;
    void *list;
    u8 pad0c[0x7c - 0x0c];
    u8 *buf;
    s32 len;
    s32 arr[(0x480 - 0x84) / 4];
    s32 count;
    s32 total;
    ParserCb cb;
    u8 pad48c[0x494 - 0x48c];
    s32 user;
    u8 pad498[0x4a0 - 0x498];
    u8 hdr[4];
    u8 pad4a4[4];
    union {
        u8 b[2];
        u16 h;
    } id;
    u8 pad4aa[0x4bc - 0x4aa];
    u8 sub[0x5c4 - 0x4bc];
    u32 flags;
    s32 state;
};

extern s32 data_ov123_020dcb30;
extern char data_ov123_020d7654[];
extern char data_ov123_020d7644[];

void InitCryptKey(Parser *p, u8 *buf, s32 len);
void GOADecrypt(void *sub, u8 *buf, s32 len);
s32 NTSLengthSB(u8 *buf, s32 len);
void SBSetLastListErrorPtr(Parser *p, u8 *buf);
void *ArrayNew(s32 a, s32 n, s32 c);
s32 ArrayLength(void *list);
s32 SBRefStr(Parser *p, u8 *buf);
void ArrayAppend(void *list, ParserItem *item);
s32 IncomingListParseServer(Parser *p, u8 *buf, s32 len);
void __msl_assertion_failed(char *a, char *b, s32 c, s32 line);
void memmove(void *dst, u8 *src, s32 len);

s32 ProcessMainListData(Parser *p) {
    u8 *buf;
    s32 len;
    s32 n;
    s32 m;
    s32 k;
    s32 l;
    u8 *d;
    u8 *s;
    u8 c0;
    u8 c1;
    s32 r;
    ParserItem item;

    buf = p->buf;
    len = p->len;
    switch (p->state) {
        case 0:
            if (len < 1) {
                break;
            }
            n = (buf[0] ^ 0xec) + 2;
            if (len < n) {
                break;
            }
            k = n - 1;
            l = buf[k] ^ 0xea;
            m = n + l;
            if (len < m) {
                break;
            }
            InitCryptKey(p, buf + n, l);
            buf += m;
            len -= m;
            p->state = 1;
            GOADecrypt(p->sub, buf, len);
        case 1:
            if (len < 6) {
                break;
            }
            d    = p->hdr;
            c0   = buf[0];
            c1   = buf[1];
            d[0] = c0;
            d[1] = c1;
            c0   = buf[2];
            c1   = buf[3];
            d[2] = c0;
            d[3] = c1;
            p->cb(p, 6, data_ov123_020dcb30, p->user);
            d    = p->id.b;
            s    = buf + 4;
            c0   = s[0];
            c1   = s[1];
            d[0] = c0;
            d[1] = c1;
            if (p->id.h == 0xffff) {
                if (NTSLengthSB(buf + 6, len - 6) == -1) {
                    break;
                }
                SBSetLastListErrorPtr(p, buf + 6);
                p->cb(p, 5, data_ov123_020dcb30, p->user);
                if (p->buf == NULL) {
                    break;
                }
            }
            buf += 6;
            len -= 6;
            if ((p->flags & 2) || p->id.h == 0xffff) {
                p->state  = 5;
                p->state0 = 2;
                break;
            }
            p->state = 2;
            p->total = -1;
        case 2:
            if (p->total == -1) {
                if (len < 1) {
                    break;
                }
                p->total = buf[0];
                p->list  = ArrayNew(8, p->total, 0);
                if (p->list == NULL) {
                    return 5;
                }
                buf++;
                len--;
            }
            while (p->total > ArrayLength(p->list)) {
                if (len < 2) {
                    break;
                }
                r = NTSLengthSB(buf + 1, len - 1);
                if (r == -1) {
                    break;
                }
                item.b = buf[0];
                item.a = SBRefStr(p, buf + 1);
                ArrayAppend(p->list, &item);
                buf += r + 1;
                len -= r + 1;
            }
            if (p->total > ArrayLength(p->list)) {
                break;
            }
            p->state = 3;
            p->total = -1;
        case 3:
            if (p->total == -1) {
                if (len < 1) {
                    break;
                }
                p->total = buf[0];
                p->count = 0;
                buf++;
                len--;
            }
            while (p->total > p->count) {
                r = NTSLengthSB(buf, len);
                if (r == -1) {
                    break;
                }
                p->arr[p->count++] = SBRefStr(p, buf);
                buf += r;
                len -= r;
            }
            if (p->total > p->count) {
                break;
            }
            p->state = 4;
        case 4:
            if (len < 5) {
                break;
            }
            do {
                r = IncomingListParseServer(p, buf, len);
                if (r == -2) {
                    return 5;
                }
                if (r == -1) {
                    p->state  = 5;
                    p->state0 = 2;
                    len -= 5;
                    buf += 5;
                    p->cb(p, 3, data_ov123_020dcb30, p->user);
                    break;
                }
                buf += r;
                len -= r;
                if (p->buf == NULL) {
                    r = 0;
                }
            } while (r != 0);
            break;
    }
    if (len < 0) {
        __msl_assertion_failed(data_ov123_020d7654, data_ov123_020d7644, 0, 0x4af);
    }
    if (p->buf == NULL) {
        return 0;
    }
    if (len != 0) {
        memmove(p->buf, buf, len);
    }
    p->len = len;
    return 0;
}
