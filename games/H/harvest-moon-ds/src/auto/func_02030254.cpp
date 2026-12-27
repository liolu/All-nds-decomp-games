/* compiler: 2.0/sp1p5 */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern u8 data_02183898[];
void func_02002228(void *, void *);
void func_02017598(void *, s32, s32, s32, s32);
void func_020176a8(void *, s32, s32, s32, s32, s32);
void func_0202c020(void *, u16, void *, s32, s32, void *, void *);
void func_0202dbbc(void *, void *, s32, s32);
s32 func_0202faac(void *);
}
struct Item {
    s32 f0, f4;
    s32 y;
    u8 text[0x20];
};
struct Rec {
    s32 type;
    u8 big;
    s32 id;
    s32 x;
    s32 y;
    s32 f14;
};
struct Big {
    u8 p[0x2C];
};
struct Small {
    u8 p[0x1C];
};
struct Msg {
    s8 *p;
    s32 n;
    u8 rest[32];
    Msg(s32 q) {
        p = data_0217c7e8;
        n = q;
    }
};
struct Obj {
    u8 p0[0x25E0];
    Big big[32];
    Small small[32];
    u8 p2EE0[0x3220 - 0x2EE0];
    u8 f3220[0x1C];
    u16 scroll;
    u8 p323E[0x3288 - 0x323E];
    s32 up;
    u8 p328C[0x32CC - 0x328C];
    s32 down;
    u8 p32D0[0x37F8 - 0x32D0];
    u8 f37F8[0x32];
    u16 f382A;
    u8 p382C[2];
    u16 ids[0x21];
    Item items[(0xA0F0 - 0x3870) / 0x2C];
    u8 pA0F0x[0xA0F0 - 0x3870 - (0xA0F0 - 0x3870) / 0x2C * 0x2C];
    s32 numItems;
    s32 sel;
    u8 pA0F8[4];
    s32 numRecs;
    Rec recs[(0xBA98 - 0xA100) / 0x18];
    u8 pBx[0xBA98 - 0xA100 - (0xBA98 - 0xA100) / 0x18 * 0x18];
    s32 flag;
    s32 top;
    s32 bottom;

    inline void draw(s32 i) {
        s32 slot = i % 32;
        Rec *r   = &recs[i];
        s32 n    = slot * 2 + 0xC8;
        s32 ofs  = flag ? 0x40 : 0;
        if (r->big) {
            ids[slot] = r->id;
            Big *w    = &big[slot];
            if (r->type == 0) {
                func_020176a8(w, r->id, r->f14, n + ofs, slot, 0);
            } else {
                func_02017598(w, r->id, n + ofs, slot, 0);
            }
            func_0202dbbc(f3220, w, r->x, r->y);
        } else {
            Small *w = &small[slot];
            if (r->type == 0) {
                func_020176a8(w, r->id, r->f14, n + ofs, slot, 0);
            } else {
                func_02017598(w, r->id, n + ofs, slot, 0);
            }
            func_0202dbbc(f3220, w, r->x, r->y);
        }
    }
};
extern "C" s32 func_02030254(Obj *o, u8 *p) {
    s32 hit;
    if (func_0202faac(o) != 0) {
        return 1;
    }
    hit = -1;
    if (o->up & 2) {
        s32 i  = o->numItems - 1;
        u16 sc = o->scroll;
        for (; i >= 0; i--) {
            if (o->items[i].y < (sc / 8)) {
                hit = i;
                break;
            }
        }
    } else if (o->down & 2) {
        s32 y = (o->scroll / 8) + 0x14;
        for (s32 i = 0; i < o->numItems; i++) {
            if (y <= o->items[i].y) {
                hit = i;
                break;
            }
        }
    }
    if (hit >= 0 && hit != o->sel) {
        Item *it = &o->items[hit];
        func_0202c020(o->f37F8, o->f382A + ((hit % 13) << 6), o->f3220, 4, it->y, data_02183898, it->text);
        o->sel = hit;
        Msg m(14);
        func_02002228(p + 0x367C, &m);
    }
    if (o->up & 2) {
        s32 y = o->scroll - 0x10;
        while (o->top > 0 && y < o->recs[o->top - 1].y) {
            o->top--;
            o->bottom--;
            o->draw(o->top);
        }
    } else if (o->down & 2) {
        s32 y = o->scroll + 0xB0;
        while (o->bottom < o->numRecs - 1 && o->recs[o->bottom + 1].y < y) {
            o->bottom++;
            o->top++;
            o->draw(o->bottom);
        }
    }
    return 0;
}
