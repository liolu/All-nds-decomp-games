/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
extern "C" {
extern s8 data_0217c7e8[];
extern u8 *data_021c8c5c;
extern const u32 data_02180f94;
extern s8 data_0218f80c[], data_0218f82c[], data_0218f84c[], data_0218f86c[], data_0218f88c[], data_0218f7fc[];
}
struct R {
    s32 v;
    s32 p[5];
};
extern "C" {
extern R data_021c821c[];
extern R data_021c8220[];
extern R data_021c8228[];
extern R data_021c822c[];
extern R data_021c8224[];

void func_02002228(s32, void *);
s32 func_02016de4(void *);
s32 func_020c7660(s32);
s32 func_0212ffc8(void *);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void func_0202d5f0(void *, s32);
s32 func_020734b4(void *, void *, s32);
s32 func_020b5190(void *, s32);
void func_02076614(void *, s32, s32, s32, s32);
s32 func_02077130(void *, s32);
s32 func_020738d8(void *, void *, void *, s32, s32, s32);
void func_02082388(void *, void *, void *);
void func_0202bf64(void *);
void func_0202c020(void *, u16, void *, s32, s32, const void *, ...);
void func_0202bf90(void *);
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
struct VT {
    virtual void v0();
    virtual void v1();
    virtual void v2();
    virtual void v3();
    virtual void v4();
    virtual void v5();
    virtual void v6();
    virtual s32 v7(s32);
};
struct Cb {
    u16 a;
    u8 b;
    u8 c;
};
static inline void Quiet(u8 *a1, s32 id) {
    func_0212fe94(a1 + 8, id, 0, 0, 0, 0, 0, 0, 0);
}
static inline void Send(u8 *self, s32 q) {
    s32 h = *(s32 *) (self + 8);
    Msg m(q);
    func_02002228(h, &m);
}
extern "C" s32 func_02081b90(u8 *self, u8 *a1) {
    if (func_02016de4(self)) {
        return 1;
    }
    if (func_020c7660(0)) {
        return 0;
    }
    if (func_0212ffc8(a1 + 8)) {
        if (self[0x2510] == 0) {
            self[0x2510] = 1;
        }
        return 0;
    }
    self[0x2511] = 1;
    if (self[0x2510] == 0) {
        Quiet(a1, 0x3D3);
        return 0;
    }
    func_0202d5f0(self + 0x28FC, 0);
    R *t;
    s32 r;
    s32 prev;
    prev = *(s8 *) (self + 0x25A6);
    r    = func_020734b4(self + 0x25A0, self + 0x28FC, 1);
    if (*(s32 *) (self + 0x25B8) == 0) {
        *(s32 *) (self + 0x25B8) = 1;
        t                        = data_021c8220;
        s32 k                    = t[r].v;
        if (k != -1) {
            if (k == 0x188) {
                u8 lang = data_021c8c5c[0x8E5C];
                if (lang == 2) {
                    s32 q = (s32) data_0218f80c;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q);
                    func_02002228(u, &m);
                } else if (lang == 3) {
                    s32 q = (s32) data_0218f82c;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q);
                    func_02002228(u, &m);
                } else if (lang == 4) {
                    s32 q = (s32) data_0218f84c;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q);
                    func_02002228(u, &m);
                } else if (lang == 5) {
                    s32 q = (s32) data_0218f86c;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q);
                    func_02002228(u, &m);
                } else if (lang == 1) {
                    s32 q = (s32) data_0218f88c;
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q);
                    func_02002228(u, &m);
                }
            } else {
                Cb cb;
                cb.c = 1;
                cb.a = k;
                cb.b = data_021c8224[r].v;
                if (func_020b5190(&cb, ((VT *) (self + 0x25C4))->v7(0))) {
                    s32 q = ((VT *) (self + 0x25C4))->v7(0);
                    s32 u = *(s32 *) (self + 8);
                    Msg m(q);
                    func_02002228(u, &m);
                }
            }
        }
        func_02076614(self + 0x25A0, t[r].v, data_021c8224[r].v, data_021c822c[r].v, 0);
    }
    if (r == -1) {
        *(s32 *) (self + 0x2F08) = *(s32 *) (self + 0x2F04);
        self[0x2513]             = 1;
        self[0x2511]             = 0;
        Quiet(a1, 0x3D0);
        return 1;
    }
    if (prev != -1) {
        if (data_021c8228[prev].v != 0) {
            if (!func_02077130(self + 0x25A0, data_021c822c[prev].v)) {
                Quiet(a1, 0x3D1);
                *(s8 *) (self + 0x25A6) = -1;
            } else if (*(s8 *) (self + 0x25C0) == 0) {
                Quiet(a1, 0x3D2);
                *(s8 *) (self + 0x25A6) = -1;
            } else if (func_020738d8(self + 0x25A0, self + 0x28FC, self + 0x2ED4, data_021c8220[prev].v,
                                     (u8) * (s8 *) (self + 0x25C0), 1)) {
                func_02082388(self, a1, &data_021c821c[prev]);
                func_0202bf64(self + 0x2ED4);
                if (data_021c8c5c[0x8E5C] != 0) {
                    func_0202c020(self + 0x2ED4, (data_02180f94 >> 5) + 0x20, self + 0x1F00, 0x12, 1, data_0218f7fc,
                                  *(s32 *) (data_021c8c5c + 0x10));
                }
                func_0202bf90(self + 0x2ED4);
            } else if (*(s8 *) (self + 0x25A6) == -1) {
                Quiet(a1, 0x3C9);
            }
        } else {
            func_02082388(self, a1, &data_021c821c[prev]);
            func_0202bf64(self + 0x2ED4);
            if (data_021c8c5c[0x8E5C] != 0) {
                func_0202c020(self + 0x2ED4, (data_02180f94 >> 5) + 0x20, self + 0x1F00, 0x12, 1, data_0218f7fc,
                              *(s32 *) (data_021c8c5c + 0x10));
            }
            func_0202bf90(self + 0x2ED4);
            *(s8 *) (self + 0x25A6) = -1;
        }
    }
    return 0;
}
