/* compiler: 2.0/base */
#include "m2c.h"
struct V {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual s32 v7(s32);
};
struct Entry {
    s16 name;
    s32 item;
    s32 count;
    s32 ask;
    s32 price;
    s32 pad;
};
struct Req {
    s16 item;
    s8 count;
    s8 one;
};
extern "C" {
extern s8 data_0217c7e8[];
extern u8 data_0217cc0c[];
extern const u32 data_02180f94;
extern u8 data_02190b54[];
extern Entry data_021c8b4c[];
extern u8 *data_021c8c5c;
void func_02002228(s32, void *);
s32 func_02016de4();
void func_02025048(void *);
void func_02025060(void *);
void func_0202507c(void *, s32, s32);
s32 func_020251fc(void *, s32);
void func_0202bf64(void *);
void func_0202bf90(void *);
void func_0202c020(void *, u16, void *, s32, s32, void *, s32);
void func_0202d5f0(void *, s32);
s32 func_020734b4(void *, void *, s32);
s32 func_020738d8(void *, void *, void *, s32, s32, s32);
void func_02076614(void *, s32, s32, s32, s32);
s32 func_02077130(void *, s32);
void func_0208c2f0(void *, s32, void *);
s32 func_020b5190(void *, s32);
s32 func_020c7660(s32);
void func_0212fe94(s32, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_0212ffc8(s32);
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
    u8 pad[4];
    Str() {
        func_02025048(this);
    }
    ~Str() {
        vt = data_0217cc0c;
        func_02025060(this);
    }
};
static inline void show(u8 *self) {
    func_0202bf64(self + 0x2C70);
    if (data_021c8c5c[0x8E5C] != 0) {
        func_0202c020(self + 0x2C70, (data_02180f94 >> 5) + 0x20, self + 0x1F00, 0x12, 1, data_02190b54,
                      *(s32 *) (data_021c8c5c + 0x10));
    }
    func_0202bf90(self + 0x2C70);
}
extern "C" s32 func_0208bc80(u8 *self, s32 arg1) {
    if (func_02016de4() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_0212ffc8(arg1 + 8) != 0) {
        return 0;
    }
    self[0x251B] = 1;
    if (self[0x251A] == 0) {
        func_0212fe94(arg1 + 8, 0x441, 0, 0, 0, 0, 0, 0, 0);
        self[0x251A] = 1;
        return 0;
    }
    func_0202d5f0(self + 0x2698, 1);
    s32 sel;
    s32 old = *(s8 *) (self + 0x2566);
    sel     = func_020734b4(self + 0x2560, self + 0x2698, 1);
    if (*(s32 *) (self + 0x2578) == 0) {
        *(s32 *) (self + 0x2578) = 1;
        if (data_021c8b4c[sel].item != -1) {
            Req r;
            r.one   = 1;
            r.item  = data_021c8b4c[sel].item;
            r.count = data_021c8b4c[sel].count;
            if (func_020b5190(&r, ((V *) (self + 0x2584))->v7(0)) != 0) {
                s32 t = ((V *) (self + 0x2584))->v7(0);
                s32 h = *(s32 *) (self + 8);
                Msg m(t);
                func_02002228(h, &m);
            }
        } else {
            Str str;
            func_0202507c(&str, 0, 0xB);
            s32 t = func_020251fc(&str, data_021c8b4c[sel].name + 0x274);
            s32 h = *(s32 *) (self + 8);
            Msg m(t);
            func_02002228(h, &m);
        }
        func_02076614(self + 0x2560, data_021c8b4c[sel].item, data_021c8b4c[sel].count, data_021c8b4c[sel].price, 0);
    }
    if (sel == -1) {
        *(s32 *) (self + 0x2694) = *(s32 *) (self + 0x2690);
        self[0x251F]             = 1;
        self[0x251B]             = 0;
        func_0212fe94(arg1 + 8, 0x437, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (old != -1) {
        if (data_021c8b4c[old].ask != 0) {
            if (func_02077130(self + 0x2560, data_021c8b4c[old].price) == 0) {
                func_0212fe94(arg1 + 8, 0x438, 0, 0, 0, 0, 0, 0, 0);
                *(s8 *) (self + 0x2566) = -1;
            } else if (*(s8 *) (self + 0x2580) == 0) {
                func_0212fe94(arg1 + 8, 0x439, 0, 0, 0, 0, 0, 0, 0);
                *(s8 *) (self + 0x2566) = -1;
            } else if (func_020738d8(self + 0x2560, self + 0x2698, self + 0x2C70, data_021c8b4c[old].item,
                                     (u8) * (s8 *) (self + 0x2580), 1) != 0) {
                func_0208c2f0(self, arg1, &data_021c8b4c[old]);
                show(self);
            } else if (*(s8 *) (self + 0x2566) == -1) {
                func_0212fe94(arg1 + 8, 0x42A, 0, 0, 0, 0, 0, 0, 0);
            }
        } else {
            func_0208c2f0(self, arg1, &data_021c8b4c[old]);
            show(self);
            *(s8 *) (self + 0x2566) = -1;
        }
    }
    return 0;
}
