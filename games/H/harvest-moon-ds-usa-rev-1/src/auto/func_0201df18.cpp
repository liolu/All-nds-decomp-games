#include "m2c.h"
struct S {
    s16 a;
    s8 b;
    s8 c;
};
extern "C" {
void func_020c3b6c(void *);
void func_0201f688(void *);
}
struct Obj {
    s32 v[3];
    inline Obj() {
        func_020c3b6c(this);
    }
    inline ~Obj() {
        func_0201f688(this);
    }
};
extern "C" {
s32 func_0201bd38(s32 *, void *, void *);
void func_0201e2c8(u8 *, s32, S *);
s32 func_020b3724(S *);
s32 func_020b3800(S *);
void func_0201d840(u8 *);
void func_0201d978(u8 *);
s32 func_0201f68c(void *, S *, s32);
void func_0201f728(void *, S *, s32);
s32 func_0201e6a0(u8 *, S *);
void func_0201e700(u8 *);
s32 func_0201ef8c(u8 *, S *, s32);
void func_0201f028(u8 *, S *, s32);
void func_0201e490(u8 *, s32, const S *);
void func_0201d510(u8 *, s32);
void func_0201ed34(u8 *);
void func_0201ec84(u8 *);
void func_0201b61c(u8 *);
extern u8 data_0217f7e4[], data_0217f7e8[], data_02182474[], data_02182478[], data_0218247c[], data_02182484[],
    data_021c7754[];
extern const S data_0215ebdc;
}
extern "C" {
void func_0201df18(u8 *self) {
    S s;
    S t;
    s32 k;
    s32 k2;
    k = *(s32 *) (self + 0x4164);
    if (func_0201bd38(&k, data_02182474, data_02182478) == 0) {
        if (*(s32 *) (self + 0x4164) != -1) {
            func_0201e2c8(self, *(volatile s32 *) (self + 0x4164), &s);
            k2 = *(s32 *) (self + 0x4164);
            if (func_0201bd38(&k2, data_0218247c, data_02182484) != 0 && func_020b3724(&s) != 0) {
                func_0201d840(self);
                return;
            }
            if (func_020b3800(&s) == 0) {
                func_0201d978(self);
                return;
            }
            s32 r = (*(s32 *) (self + 0x4164) != -1 && *(u8 *) (self + 0x4168) >= 8) ? s.c : 1;
            Obj o;
            if (func_0201f68c(&o, &s, r) != 0) {
                func_0201f728(&o, &s, r);
                const S *p;
                if (*(s32 *) (self + 0x4164) != -1 && *(u8 *) (self + 0x4168) >= 8) {
                    p = &data_0215ebdc;
                } else {
                    t.a = s.a;
                    t.b = s.b;
                    t.c = s.c - 1;
                    p   = &t;
                }
                func_0201e490(self, *(s32 *) (self + 0x4164), p);
            } else {
                func_0201d510(self, 0);
                return;
            }
        }
        func_0201ed34(self);
        func_0201ec84(self);
    }
    func_0201b61c(self);
}
}
