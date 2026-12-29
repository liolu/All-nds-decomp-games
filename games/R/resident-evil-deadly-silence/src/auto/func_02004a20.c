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
void func_0210c0cc(u16);
void func_0210c0bc(u16);
s32 func_02004b58(Blk *, s32);
s32 func_02004bc8(void);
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
void func_02004a20(Blk *b, s32 slot) {
    Hdr h;
    Ent *e;
    s32 pos;
    pos = func_02004b58(b, slot);
    e   = &b->ents[slot];
    func_021061d8(e, 0, 0x20);
    for (; pos != -1; pos = func_02004aec()) {
        if (func_0200464c(pos + b->alen, 0x20, &h) && func_020049e8(b, &h)) {
            b->flag = 1;
            if (func_0200496c(&h) && h.h[0].state != 0xFF) {
                func_0210626c(&h.h[0], e, 8);
                e->crc = 0;
                break;
            }
        }
    }
}
