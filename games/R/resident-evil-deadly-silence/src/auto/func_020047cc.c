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
void func_02003f08(s32);
s32 func_020047cc(s32 n, s32 ch, void *dst, u32 len) {
    s32 slot;
    s32 pos;
    s32 ok;
    s32 crc;
    s32 r;
    data_02136eb0.cur      = &data_02136eb0.e[n];
    data_02136eb0.cur->ch  = ch;
    data_02136eb0.cur->len = len;
    data_02136eb0.err      = 3;
    if (!func_020046ac()) {
        data_02136eb0.err = -1;
        return -1;
    }
    slot = func_0200470c(data_02136eb0.cur, ch);
    if (slot == -1) {
        data_02136eb0.err = 3;
        return 3;
    }
    func_0210c0cc(data_02136eb0.lock);
    for (pos = func_02004b58(data_02136eb0.cur, (u8) slot); pos != -1; pos = func_02004aec()) {
        crc = func_0200476c(data_02136eb0.cur, pos);
        if (crc != -1) {
            ok = func_0200464c(pos, len, dst);
            if (ok) {
                r = func_02110048(data_02136eb0.crc, dst, len);
                if (r == crc) {
                    data_02136eb0.err = ok = 1;
                    break;
                }
                ok = 0;
            }
        }
    }
    func_0210c0bc(data_02136eb0.lock);
    if (!ok) {
        data_02136eb0.err                   = 2;
        data_02136eb0.cur->ents[slot].state = 0xEE;
        func_02003f08(slot);
        func_02004c3c(data_02136eb0.cur);
    }
    return data_02136eb0.err;
}
