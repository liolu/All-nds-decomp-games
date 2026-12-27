#include "m2c.h"
struct S {
    s16 a;
    s8 b;
    s8 c;
};
extern "C" {
void func_020b8c90(void *);
void func_020202d4(void *);
}
struct Obj {
    s32 v[3];
    inline Obj() {
        func_020b8c90(this);
    }
    inline ~Obj() {
        func_020202d4(this);
    }
};
extern "C" {
s32 func_0201c984(s32 *, void *, void *);
void func_0201ef14(u8 *, s32, S *);
s32 func_020a8848(S *);
s32 func_020a8924(S *);
void func_0201e48c(u8 *);
void func_0201e5c4(u8 *);
s32 func_020202d8(void *, S *, s32);
void func_02020374(void *, S *, s32);
s32 func_0201e6a0(u8 *, S *);
void func_0201e700(u8 *);
s32 func_0201ef8c(u8 *, S *, s32);
void func_0201f028(u8 *, S *, s32);
void func_0201f0dc(u8 *, s32, const S *);
void func_0201e15c(u8 *, s32);
void func_0201f980(u8 *);
void func_0201f8d0(u8 *);
void func_0201c268(u8 *);
extern u8 data_0217f7e4[], data_0217f7e8[], data_02177d9c[], data_02177da0[], data_02177da4[], data_02177dac[],
    data_021c7754[];
extern const S data_02154104;
}
extern "C" {
void func_0201eb64(u8 *self) {
    S s;
    S t;
    s32 k;
    s32 k2;
    k = *(s32 *) (self + 0x4164);
    if (func_0201c984(&k, data_02177d9c, data_02177da0) == 0) {
        if (*(s32 *) (self + 0x4164) != -1) {
            func_0201ef14(self, *(volatile s32 *) (self + 0x4164), &s);
            k2 = *(s32 *) (self + 0x4164);
            if (func_0201c984(&k2, data_02177da4, data_02177dac) != 0 && func_020a8848(&s) != 0) {
                func_0201e48c(self);
                return;
            }
            if (func_020a8924(&s) == 0) {
                func_0201e5c4(self);
                return;
            }
            s32 r = (*(s32 *) (self + 0x4164) != -1 && *(u8 *) (self + 0x4168) >= 8) ? s.c : 1;
            Obj o;
            if (func_020202d8(&o, &s, r) != 0) {
                func_02020374(&o, &s, r);
                const S *p;
                if (*(s32 *) (self + 0x4164) != -1 && *(u8 *) (self + 0x4168) >= 8) {
                    p = &data_02154104;
                } else {
                    t.a = s.a;
                    t.b = s.b;
                    t.c = s.c - 1;
                    p   = &t;
                }
                func_0201f0dc(self, *(s32 *) (self + 0x4164), p);
            } else {
                func_0201e15c(self, 0);
                return;
            }
        }
        func_0201f980(self);
        func_0201f8d0(self);
    }
    func_0201c268(self);
}
}
