/* compiler: 2.0/base -flag no-opt_propagation */
/* func_0202c020 glyph index passed as an expression; data_02180f94 const */
#include "m2c.h"
class VC {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
struct Menu {
    u8 p0[6];
    s8 cur;
    u8 p1[0x18 - 7];
    s32 busy;
    u8 p2[0x20 - 0x1c];
    s8 count;
};
struct Self {
    u8 p0[8];
    s32 f8;
    u8 p1[0x1f00 - 0xc];
    u8 buf[0x2510 - 0x1f00];
    u8 ready;
    u8 f2511;
    u8 p2[0x2568 - 0x2512];
    u8 f2568;
    u8 p3[0x25ac - 0x2569];
    Menu menu;
    u8 v[0x2684 - 0x25d0];
    s32 f2684;
    s32 f2688;
    u8 pad[0x2c64 - 0x268c];
    u8 text[0x30];
};
struct Gfx {
    u8 p0[0x10];
    s32 f10;
};
struct Entry {
    s16 a;
    s32 type;
    s32 n;
    s32 flag;
    s32 need;
    s32 f14;
};
struct Item {
    s16 id;
    s8 n;
    s8 one;
};
extern "C" {
void func_02002228(s32, void *);
s32 func_02016de4(void);
void func_02025048(void *);
void func_02025060(void *);
void func_0202507c(void *, s32, s32);
s32 func_020251fc(void *, s32);
void func_0202bf64(void *);
void func_0202bf90(void *);
void func_0202c020(void *, u16, void *, s32, s32, const char *, ...);
void func_0202d5f0(void *, s32);
s32 func_020734b4(void *, void *, s32);
s32 func_02077130(void *, s32);
void func_02089208(Self *, s32, Entry *);
void func_02076614(Menu *, s32, s32, s32, s32);
s32 func_020738d8(Menu *, void *, void *, s32, u8, s32);
s32 func_020b5190(void *, s32);
s32 func_020c7660(s32);
void func_0212fe94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0212ffc8(s32);
extern s8 data_0217c7e8[];
extern s8 data_0217cc0c[];
extern const u32 data_02180f94;
extern char data_0219064c[];
extern Entry data_021c89e4[];
extern Gfx *data_021c8c5c;
}
struct S {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s32 q) {
        p   = data_0217c7e8;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = 0;
        x.b = 0;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
struct Str {
    void *vt;
    void *p;
    Str() {
        func_02025048(this);
    }
    ~Str() {
        vt = data_0217cc0c;
        func_02025060(this);
    }
};

extern "C" s32 func_02088b90(Self *self, s32 arg1) {
    if (func_02016de4() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_0212ffc8(arg1 + 8) != 0) {
        if (self->ready == 0) {
            self->ready = 1;
        }
        return 0;
    }
    s32 sel;
    s8 prev;
    self->f2511 = 1;
    if (self->ready == 0) {
        func_0212fe94(arg1 + 8, 0x3BE, 0, 0, 0, 0, 0, 0, 0);
        return 0;
    }
    func_0202d5f0(self->pad, 1);
    prev = self->menu.cur;
    sel  = func_020734b4(&self->menu, self->pad, 1);
    if (self->menu.busy == 0) {
        self->menu.busy = 1;
        if (data_021c89e4[sel].type != -1) {
            Item item;
            item.one = 1;
            item.id  = data_021c89e4[sel].type;
            item.n   = data_021c89e4[sel].n;
            if (func_020b5190(&item, ((VC *) self->v)->v7(0)) != 0) {
                s32 r = ((VC *) self->v)->v7(0);
                s32 h = self->f8;
                Msg m(r);
                func_02002228(h, &m);
            }
        } else {
            Str str;
            func_0202507c(&str, 0, 0xB);
            s32 r = func_020251fc(&str, data_021c89e4[sel].a + 0x265);
            s32 h = self->f8;
            Msg m(r);
            func_02002228(h, &m);
        }
        func_02076614(&self->menu, data_021c89e4[sel].type, data_021c89e4[sel].n, data_021c89e4[sel].need, 0);
    }
    if (sel == -1) {
        self->f2688 = self->f2684;
        self->f2568 = 1;
        self->f2511 = 0;
        func_0212fe94(arg1 + 8, 0x3B4, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (prev != -1) {
        if (data_021c89e4[prev].flag != 0) {
            if (func_02077130(&self->menu, data_021c89e4[prev].need) == 0) {
                func_0212fe94(arg1 + 8, 0x3B5, 0, 0, 0, 0, 0, 0, 0);
                self->menu.cur = -1;
            } else if (self->menu.count == 0) {
                func_0212fe94(arg1 + 8, 0x3B6, 0, 0, 0, 0, 0, 0, 0);
                self->menu.cur = -1;
            } else if (func_020738d8(&self->menu, self->pad, self->text, data_021c89e4[prev].type, self->menu.count, 1) != 0) {
                func_02089208(self, arg1, &data_021c89e4[prev]);
                func_0202bf64(self->text);
                if (*((u8 *) data_021c8c5c + 0x8E5C) != 0) {
                    {
                        func_0202c020(self->text, (data_02180f94 >> 5) + 0x20, self->buf, 0x12, 1, data_0219064c,
                                      data_021c8c5c->f10);
                    }
                }
                func_0202bf90(self->text);
            } else if (self->menu.cur == -1) {
                func_0212fe94(arg1 + 8, 0x3A7, 0, 0, 0, 0, 0, 0, 0);
            }
        } else {
            func_02089208(self, arg1, &data_021c89e4[prev]);
            func_0202bf64(self->text);
            if (*((u8 *) data_021c8c5c + 0x8E5C) != 0) {
                {
                    func_0202c020(self->text, (data_02180f94 >> 5) + 0x20, self->buf, 0x12, 1, data_0219064c,
                                  data_021c8c5c->f10);
                }
            }
            func_0202bf90(self->text);
            self->menu.cur = -1;
        }
    }
    return 0;
}
