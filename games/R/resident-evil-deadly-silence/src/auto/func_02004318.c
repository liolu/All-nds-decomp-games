/* compiler: 1.2/sp2p3 -O4,s */
#include "m2c.h"

typedef struct {
    u32 cnt;
    u8 ch;
    u8 state;
    u16 crc;
} Ent;
typedef struct {
    Ent h[2];
    u8 name[14];
    u16 crc;
} Hdr;
typedef struct {
    u32 off;
    u32 total;
    u32 slot;
    u32 span;
    u32 len;
    u32 alen;
    u32 cnt;
    u8 flag;
    u8 copies;
    u8 n;
    u8 ch;
    u8 name[16];
    Ent *ents;
} Blk;
typedef struct {
    Blk *cur;
    Blk e[8];
    u8 num;
    u8 init;
    u16 lock;
    s32 err;
    u8 crc[0x200];
    void *buf;
    u32 len : 24;
    u32 slot : 8;
} Card;
typedef struct {
    Blk *blk;
    u32 pos : 24;
    u32 idx : 8;
} Iter;
typedef struct {
    u32 off;
    u32 total;
    u32 len : 24;
    u32 copies : 8;
    u8 *name;
} Cfg;
extern Card data_02136eb0;
void func_0210c0cc(u16);
void func_0210c0bc(u16);
s32 func_02004b58(Blk *, s32);
s32 func_02004bc8(Blk *);
s32 func_02004ba4(Blk *);
s32 func_02004aec(void);
void func_02004c3c(Blk *);
s32 func_020046ac(void);
s32 func_0200464c(u32, u32, void *);
s32 func_0200476c(Blk *, u32);
s32 func_0200470c(Blk *, s32);
s32 func_020049e8(Blk *, Hdr *);
s32 func_0200496c(Hdr *);
void func_0200426c(u8, u32, u8, Hdr *);
void func_021061d8(void *, s32, u32);
void func_0210626c(const void *, void *, u32);
s32 func_02110048(void *, void *, u32);
s32 func_0210c764(const void *, u32, u32, void *, void *, s32, s32, s32, s32);
static inline s32 Wr(const void *src, u32 dst, u32 len) {
    return func_0210c764(src, dst, len, 0, 0, 0, 8, 10, 2);
}
void func_02004318(void) {
    Hdr a;
    Hdr b;
    s32 n;
    s32 pos;
    data_02136eb0.err = 5;
    func_0200426c(data_02136eb0.cur->ch, data_02136eb0.cur->cnt + 1, 1, &a);
    func_0200426c(data_02136eb0.cur->ch, data_02136eb0.cur->cnt + 1, 0xFF, &b);
    func_0210c0cc(data_02136eb0.lock);
    n = 0;
    for (pos = func_02004b58(data_02136eb0.cur, data_02136eb0.slot); pos != -1; pos = func_02004aec()) {
        if (Wr(data_02136eb0.buf, pos, data_02136eb0.len)) {
            if (Wr(&a, pos + data_02136eb0.cur->alen, 0x20)) {
                n++;
            }
        } else {
            Wr(&b, pos + data_02136eb0.cur->alen, 0x20);
        }
    }
    func_0210c0bc(data_02136eb0.lock);
    if (n) {
        Ent *e;
        data_02136eb0.cur->cnt++;
        e        = &data_02136eb0.cur->ents[data_02136eb0.slot];
        e->state = 2;
        e->ch    = data_02136eb0.cur->ch;
        e->cnt   = data_02136eb0.cur->cnt;
        func_02004c3c(data_02136eb0.cur);
        data_02136eb0.err = 4;
    } else {
        data_02136eb0.cur->ents[data_02136eb0.slot].state = 0xFF;
        data_02136eb0.err                                 = 5;
    }
}
