/* compiler: 2.0/base */
#include "m2c.h"

struct Entry {
    s16 id;
    s8 num;
    s8 kind;
};
struct Data {
    s32 v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    Data s;
    s8 rest[24];
};
class Obj {
public:
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual void *get(s32 i);
};
struct Sub {
    u8 pad0[6];
    s8 sel;
    u8 pad7[0x18 - 7];
    s32 done;
    u8 pad1c[4];
    s8 count;
    u8 pad21[3];
    Obj obj;
};
struct Item {
    s32 f0;
    s32 id;
    s32 num;
    s32 need;
    s32 price;
    s32 f14;
};
struct Save {
    u8 pad0[0x10];
    s32 f10;
    u8 pad1[0x8E5C - 0x14];
    u8 flag;
};
struct Self {
    u8 pad0[8];
    s32 queue;
    u8 pad1[0x1F00 - 0xC];
    u8 buf[0x2511 - 0x1F00];
    u8 f2511;
    u8 pad2[0x2564 - 0x2512];
    u8 f2564;
    u8 pad3[0x25A8 - 0x2565];
    Sub sub;
    u8 pad4[0x2824 - 0x25A8 - sizeof(Sub)];
    u8 f2824[0x2DFC - 0x2824];
    u8 win[0x2E2C - 0x2DFC];
    s32 f2E2C;
    s32 f2E30;
};

extern "C" {
extern s8 data_0217c7e8[];
extern const u32 data_02180f94;
extern u8 data_0218f67c[];
extern Item data_021c7fac[];
extern Save *data_021c8c5c;
void func_02002228(s32, void *);
s32 func_02016de4(void);
void func_0202bf64(void *);
void func_0202bf90(void *);
void func_0202c020(void *, u16, void *, s32, s32, void *, s32);
void func_0202d5f0(void *, s32);
s32 func_020734b4(Sub *, void *, s32);
s32 func_020738d8(Sub *, void *, void *, s32, u8, s32);
void func_02076614(Sub *, s32, s32, u32, u8);
s32 func_02077130(Sub *, u32);
void func_02081134(Self *, u8 *, Item *);
s32 func_020b5190(Entry *, void *);
s32 func_020c7660(s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0212ffc8(void *);
}

static inline void post(s32 queue, void *p) {
    Data x = {0};
    Msg m;
    x.a   = 0;
    x.b   = 0;
    x.c   = 0;
    x.v   = (s32) p;
    m.p   = data_0217c7e8;
    m.n   = 8;
    m.s.v = x.v;
    m.s.a = x.a;
    m.s.b = x.b;
    m.s.c = x.c;
    m.s.d = x.d;
    func_02002228(queue, &m);
}

static inline void show(Self *self) {
    func_0202bf64(self->win);
    Save *save = data_021c8c5c;
    if (save->flag != 0) {
        func_0202c020(self->win, (data_02180f94 >> 5) + 0x20, self->buf, 0x12, 1, data_0218f67c, save->f10);
    }
    func_0202bf90(self->win);
}

extern "C" s32 func_02080bb4(Self *self, u8 *o) {
    s32 sel;
    s8 old;

    if (func_02016de4() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_0212ffc8(o + 8) != 0) {
        return 0;
    }
    self->f2511 = 1;
    func_0202d5f0(self->f2824, 1);
    old = self->sub.sel;
    sel = func_020734b4(&self->sub, self->f2824, 1);
    if (self->sub.done == 0) {
        self->sub.done = 1;
        if (data_021c7fac[sel].id != -1) {
            Entry e;
            e.kind = 1;
            e.id   = data_021c7fac[sel].id;
            e.num  = data_021c7fac[sel].num;
            if (func_020b5190(&e, self->sub.obj.get(0)) != 0) {
                post(self->queue, self->sub.obj.get(0));
            }
        }
        func_02076614(&self->sub, data_021c7fac[sel].id, data_021c7fac[sel].num, data_021c7fac[sel].price, 0);
    }
    if (sel == -1) {
        self->f2E30 = self->f2E2C;
        self->f2564 = 1;
        self->f2511 = 0;
        func_0212fe94(o + 8, 0x3C4, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (old != -1) {
        if (data_021c7fac[old].need != 0) {
            if (func_02077130(&self->sub, data_021c7fac[old].price) == 0) {
                func_0212fe94(o + 8, 0x3C5, 0, 0, 0, 0, 0, 0, 0);
                self->sub.sel = -1;
            } else if (self->sub.count == 0) {
                func_0212fe94(o + 8, 0x3C6, 0, 0, 0, 0, 0, 0, 0);
                self->sub.sel = -1;
            } else if (func_020738d8(&self->sub, self->f2824, self->win, data_021c7fac[old].id, self->sub.count, 1) != 0) {
                func_02081134(self, o, &data_021c7fac[old]);
                show(self);
            } else if (self->sub.sel == -1) {
                func_0212fe94(o + 8, 0x3C0, 0, 0, 0, 0, 0, 0, 0);
            }
        } else {
            func_02081134(self, o, &data_021c7fac[old]);
            show(self);
            self->sub.sel = -1;
        }
    }
    return 0;
}
