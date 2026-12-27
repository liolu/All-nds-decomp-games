#include "m2c.h"
struct S {
    s16 a;
    s8 b;
    s8 c;
};
extern "C" {
void func_020c2868(void *);
void func_0201ed5c(void *);
}
struct Obj {
    s32 v[3];
    inline Obj() {
        func_020c2868(this);
    }
    inline ~Obj() {
        func_0201ed5c(this);
    }
};
extern "C" {
s32 func_0201b40c(s32 *, void *, void *);
void func_0201d99c(u8 *, s32, S *);
s32 func_020b2978(S *);
s32 func_020b2a54(S *);
void func_0201cf14(u8 *);
void func_0201d04c(u8 *);
s32 func_0201ed60(void *, S *, s32);
void func_0201edfc(void *, S *, s32);
s32 func_0201e6a0(u8 *, S *);
void func_0201e700(u8 *);
s32 func_0201ef8c(u8 *, S *, s32);
void func_0201f028(u8 *, S *, s32);
void func_0201db64(u8 *, s32, const S *);
void func_0201cbe4(u8 *, s32);
void func_0201e408(u8 *);
void func_0201e358(u8 *);
void func_0201acf0(u8 *);
extern u8 data_0217f7e4[], data_0217f7e8[], data_0217f7ec[], data_0217f7f0[], data_0217f7f4[], data_0217f7f8[],
    data_021c7754[];
extern const S data_0215be2c;
}
extern "C" {
void func_0201d7ac(u8 *self) {
    S s;
    S t;
    s32 k;
    s32 k2;
    k = *(s32 *) (self + 0x4164);
    if (func_0201b40c(&k, data_0217f7e4, data_0217f7e8) == 0) {
        if (*(s32 *) (self + 0x4164) != -1) {
            func_0201d99c(self, *(volatile s32 *) (self + 0x4164), &s);
            k2 = *(s32 *) (self + 0x4164);
            if (func_0201b40c(&k2, data_0217f7f4, data_0217f7f8) != 0 && func_020b2978(&s) != 0) {
                func_0201cf14(self);
                return;
            }
            if (func_0201e6a0(self, &s) == 0) {
                func_0201e700(self);
                data_021c7754[1] = 1;
                return;
            }
            s32 r = (*(s32 *) (self + 0x4164) != -1 && *(u8 *) (self + 0x4168) >= 8) ? s.c : 1;
            u8 *g = self + 0xF4;
            if (func_0201ef8c(g + 0x4800, &s, r) != 0) {
                func_0201f028(g + 0x4800, &s, r);
                const S *p;
                if (*(s32 *) (self + 0x4164) != -1 && *(u8 *) (self + 0x4168) >= 8) {
                    p = &data_0215be2c;
                } else {
                    t.a = s.a;
                    t.b = s.b;
                    t.c = s.c - 1;
                    p   = &t;
                }
                func_0201db64(self, *(s32 *) (self + 0x4164), p);
            } else {
                func_0201cbe4(self, 1);
                return;
            }
        }
        func_0201e408(self);
        func_0201e358(self);
    }
    func_0201acf0(self);
}
}
