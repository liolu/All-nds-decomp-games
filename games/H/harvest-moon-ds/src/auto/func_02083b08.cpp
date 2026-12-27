/* compiler: 2.0/base */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern s8 data_0217cc0c[];
void func_02002228(s32, void *);
s32 func_02016de4(void);
s32 func_020c7660(s32);
s32 func_0212ffc8(void *);
void func_0202d5f0(void *, s32);
s32 func_020734b4(void *, void *, s32);
s32 func_020251fc(void *, s32);
s32 func_020b5190(void *, s32);
void func_02025048(void *);
void func_0202507c(void *, s32, s32);
void func_02025060(void *);
void func_02076614(void *, s32, s32, u32, s32);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_02083ff4(void *, void *, void *);
void func_0202bf64(void *);
void func_0202c020(void *, s32, void *, s32, s32, void *, s32);
void func_0202bf90(void *);
extern u8 *data_021c8c5c;
extern const u32 data_02180f94;
extern u8 data_0218fa18[];
}
struct S {
    s8 *v;
    u8 a, b, c, d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s8 *q) {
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
static inline void SendM(s32 h, s8 *q) {
    s8 *v = q;
    s32 u = h;
    Msg m(v);
    func_02002228(u, &m);
}
struct Str {
    void *vt;
    s32 x;
    Str() {
        func_02025048(this);
    }
    ~Str() {
        vt = data_0217cc0c;
        func_02025060(this);
    }
};
struct Item {
    s16 id;
    s8 a;
    s8 b;
};
class V {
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
struct Ent {
    s16 text;
    s16 pad;
    s32 id;
    s32 a;
    s32 f0C;
    s32 price;
    s32 f14;
};
extern "C" {
extern Ent data_021c848c[];

s32 func_02083b08(u8 *self, u8 *arg1) {
    if (func_02016de4() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_0212ffc8(arg1 + 8) != 0) {
        return 0;
    }
    self[0x2511] = 1;
    if (self[0x2510] == 0) {
        self[0x2510] = 1;
        return 0;
    }
    func_0202d5f0(self + 0x2A90, 1);
    s32 sel, prev;
    prev = *(s8 *) (self + 0x25B2);
    sel  = func_020734b4(self + 0x25AC, self + 0x2A90, 1);
    if (*(s32 *) (self + 0x25C4) == 0) {
        *(s32 *) (self + 0x25C4) = 1;
        s32 id                   = data_021c848c[sel].id;
        if (id != -1) {
            if (id == 0x21) {
                s32 q = func_020251fc(self + 0x2514, data_021c848c[sel].a + 0x1C);
                SendM(*(s32 *) (self + 8), (s8 *) q);
            } else {
                Item item;
                item.b  = 1;
                item.id = id;
                item.a  = data_021c848c[sel].a;
                if (func_020b5190(&item, ((V *) (self + 0x25D0))->v7(0)) != 0) {
                    s32 q = ((V *) (self + 0x25D0))->v7(0);
                    SendM(*(s32 *) (self + 8), (s8 *) q);
                }
            }
        } else {
            Str str;
            func_0202507c(&str, 0, 0xB);
            s32 q = func_020251fc(&str, data_021c848c[sel].text + 0x22C);
            SendM(*(s32 *) (self + 8), (s8 *) q);
        }
        func_02076614(self + 0x25AC, data_021c848c[sel].id, data_021c848c[sel].a, data_021c848c[sel].price, 0);
    }
    if (sel == -1) {
        *(s32 *) (self + 0x309C) = *(s32 *) (self + 0x3098);
        self[0x2568]             = 1;
        self[0x2511]             = 0;
        func_0212fe94(arg1 + 8, 0x3E5, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (prev != -1) {
        func_02083ff4(self, arg1, &data_021c848c[prev]);
        func_0202bf64(self + 0x3068);
        if (data_021c8c5c[0x8E5C] != 0) {
            func_0202c020(self + 0x3068, (u16) (data_02180f94 >> 5), self + 0x1F00, 0x12, 1, data_0218fa18,
                          *(s32 *) (data_021c8c5c + 0x10));
        }
        func_0202bf90(self + 0x3068);
        *(s8 *) (self + 0x25B2) = -1;
    }
    return 0;
}
}
