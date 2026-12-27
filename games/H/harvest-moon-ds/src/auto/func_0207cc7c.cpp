/* compiler: 2.0/base */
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
};
struct Self {
    u8 p0[8];
    s32 f8;
    u8 p1[0x1f00 - 0xc];
    u8 buf[0x2510 - 0x1f00];
    u8 ready;
    u8 f2511;
    u8 p2[0x2560 - 0x2512];
    u8 f2560;
    u8 p3[0x25a4 - 0x2561];
    Menu menu;
    u8 p4[0x25bc - 0x25ab];
    s32 f25bc;
    u8 p5[0x25c8 - 0x25c0];
    u8 v[0x2628 - 0x25c8];
    u8 pad[0x2c00 - 0x2628];
    u8 text[0x30];
    s32 f2c30;
    s32 f2c34;
};
struct Gfx {
    u8 p0[0x10];
    s32 f10;
};
struct Entry {
    s16 a;
    s32 type;
    s32 n;
    s32 pad;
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
void func_0202c020(void *, u16, void *, s32, s32, void *, s32);
void func_0202d5f0(void *, s32);
s32 func_020734b4(void *, void *, s32);
s32 func_02077130(void *, s32);
void func_0207d148(Self *, s32, Entry *);
s32 func_020b5190(void *, s32);
s32 func_020c7660(s32);
void func_0212fe94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0212ffc8(s32);
extern s8 data_0217c7e8[];
extern s8 data_0217cc0c[];
extern u32 data_02180f94;
extern s8 data_0218f1fc[];
extern Entry data_021c7b2c[];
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
        x.a = 0;
        x.b = 0;
        x.c = 0;
        x.v = q;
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

extern "C" s32 func_0207cc7c(Self *self, s32 arg1) {
    if (func_02016de4() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_0212ffc8(arg1 + 8) != 0) {
        return 0;
    }
    s32 sel;
    s8 prev;
    u32 n;
    func_0202bf64(self->text);
    n = data_02180f94 >> 5;
    func_0202c020(self->text, n, self->buf, 0x12, 1, data_0218f1fc, data_021c8c5c->f10);
    func_0202bf90(self->text);
    self->f2511 = 1;
    if (self->ready == 0) {
        self->ready = 1;
        return 0;
    }
    func_0202d5f0(self->pad, 1);
    prev = self->menu.cur;
    sel  = func_020734b4(&self->menu, self->pad, 1);
    if (self->f25bc == 0) {
        self->f25bc = 1;
        if (data_021c7b2c[sel].type != -1) {
            Item item;
            item.one = 1;
            item.id  = data_021c7b2c[sel].type;
            item.n   = data_021c7b2c[sel].n;
            if (func_020b5190(&item, ((VC *) self->v)->v7(0)) != 0) {
                s32 r = ((VC *) self->v)->v7(0);
                s32 h = self->f8;
                Msg m(r);
                func_02002228(h, &m);
            }
        } else {
            Str str;
            func_0202507c(&str, 0, 0xB);
            s32 r = func_020251fc(&str, data_021c7b2c[sel].a + 0x1CF);
            s32 h = self->f8;
            Msg m(r);
            func_02002228(h, &m);
        }
    }
    if (sel == -1) {
        self->f2c34 = self->f2c30;
        self->f2560 = 1;
        self->f2511 = 0;
        func_0212fe94(arg1 + 8, 0x3A3, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (prev != -1) {
        if (func_02077130(&self->menu, data_021c7b2c[prev].need) == 0) {
            func_0212fe94(arg1 + 8, 0x3A4, 0, 0, 0, 0, 0, 0, 0);
            self->menu.cur = -1;
        } else {
            func_0207d148(self, arg1, &data_021c7b2c[prev]);
            func_0202bf64(self->text);
            func_0202c020(self->text, n, self->buf, 0x12, 1, data_0218f1fc, data_021c8c5c->f10);
            func_0202bf90(self->text);
            self->menu.cur = -1;
        }
    }
    return 0;
}
