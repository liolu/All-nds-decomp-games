#include "m2c.h"
struct S {
    s16 a;
    s8 b;
    s8 c;
};
extern "C" {
void func_020ab188(void *);
void func_02019ba8(void *);
}
struct Obj {
    s32 v[3];
    inline Obj() {
        func_020ab188(this);
    }
    inline ~Obj() {
        func_02019ba8(this);
    }
};
extern "C" {
s32 func_02016f38(s32 *, void *, void *);
void func_02018cb0(u8 *, s32, S *);
s32 func_0209b770(S *);
s32 func_0209b84c(S *);
void func_020187b8(u8 *);
void func_020187f0(u8 *);
s32 func_02019bac(void *, S *, s32);
void func_02019c48(void *, S *, s32);
s32 func_0201e6a0(u8 *, S *);
void func_0201e700(u8 *);
s32 func_0201ef8c(u8 *, S *, s32);
void func_0201f028(u8 *, S *, s32);
void func_02018e78(u8 *, s32, const S *);
void func_02018718(u8 *, s32);
void func_020196ec(u8 *);
void func_0201963c(u8 *);
void func_0201681c(u8 *);
extern u8 data_0217f7e4[], data_0217f7e8[], data_0216bb44[], data_0216bb48[], data_0216bb38[], data_0216bb40[],
    data_021c7754[];
extern const S data_02147368;
}
extern "C" {
void func_02018900(u8 *self) {
    S s;
    S t;
    s32 k;
    s32 k2;
    k = *(s32 *) (self + 0x4168);
    if (func_02016f38(&k, data_0216bb44, data_0216bb48) == 0) {
        if (*(s32 *) (self + 0x4168) != -1) {
            func_02018cb0(self, *(volatile s32 *) (self + 0x4168), &s);
            k2 = *(s32 *) (self + 0x4168);
            if (func_02016f38(&k2, data_0216bb38, data_0216bb40) != 0 && func_0209b770(&s) != 0) {
                func_020187b8(self);
                return;
            }
            if (func_0209b84c(&s) == 0) {
                func_020187f0(self);
                return;
            }
            s32 r = (*(s32 *) (self + 0x4168) != -1 && *(u8 *) (self + 0x416c) >= 8) ? s.c : 1;
            Obj o;
            if (func_02019bac(&o, &s, r) != 0) {
                func_02019c48(&o, &s, r);
                const S *p;
                if (*(s32 *) (self + 0x4168) != -1 && *(u8 *) (self + 0x416c) >= 8) {
                    p = &data_02147368;
                } else {
                    t.a = s.a;
                    t.b = s.b;
                    t.c = s.c - 1;
                    p   = &t;
                }
                func_02018e78(self, *(s32 *) (self + 0x4168), p);
            } else {
                func_02018718(self, 0);
                return;
            }
        }
        func_020196ec(self);
        func_0201963c(self);
    }
    func_0201681c(self);
}
}
