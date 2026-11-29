/* compiler: 1.2/sp2p3 */
#include "m2c.h"
typedef struct {
    u32 owner;
    s32 state;
    u8 type;
    u8 pad9;
    u16 port;
    u8 padc[0x10];
    u32 addr;
    u8 pad20[0x1c];
    u32 cap;
    void *buf;
    u32 len;
} Info;
typedef struct Thr {
    u8 pad[0x68];
    struct Thr *next;
    u8 pad6c[0x38];
    Info *info;
} Thr;
typedef struct {
    u8 pad[8];
    Thr *list;
} TInfo;
typedef struct {
    u8 pad[0xc];
    u16 a;
    u16 b;
} Hdr;
typedef struct {
    u8 pad[4];
    u16 port;
    u16 port2;
    u8 data[1];
} Pkt;
extern TInfo data_02038660;
void func_02010434(void *, void *, u32);
void func_0200de08(u32);
s32 func_0200fa98(void);
void func_0200faac(s32);

void func_ov123_0206ebe0(Hdr *h, Pkt *p, u32 size) {
    Info *in;
    Thr *t;
    s32 e;
    e = func_0200fa98();
    for (t = data_02038660.list; t != NULL; t = t->next) {
        in = t->info;
        if (in != NULL && in->owner != 0 && in->type == 0xb && (u16) in->owner == p->port && in->port == p->port2 &&
            in->len == 0 && in->addr == (((u16) ((h->a >> 8) | (h->a << 8)) << 16) | (u16) ((h->b >> 8) | (h->b << 8)))) {
            if (size - 8 > in->cap) {
                in->len = in->cap;
            } else {
                in->len = size - 8;
            }
            func_02010434(p->data, in->buf, in->len);
            if (in->state == 3) {
                in->state = 0;
                func_0200de08(in->owner);
            }
            break;
        }
    }
    func_0200faac(e);
}
