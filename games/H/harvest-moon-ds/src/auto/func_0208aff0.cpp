/* compiler: 2.0/base */
#include "m2c.h"
struct Entry {
    s32 a;
    s32 b;
    s32 c;
    s32 d;
    s32 e;
    s32 f;
};
struct Data8c5c {
    u8 pad0[0x10];
    s32 h;
    u8 pad14[0x8E5C - 0x14];
    u8 flag;
};
struct Snd {
    s16 id;
    u8 vol;
    u8 one;
};
extern "C" {
extern s8 data_0217c7e8[];
extern const u32 data_02180f94;
extern u8 data_021909dc[];
extern Entry data_021c8b04[];
extern Data8c5c *data_021c8c5c;
s32 func_02016de4(void);
s32 func_020c7660(s32);
s32 func_0212ffc8(void *);
void func_0202bf64(void *);
void func_0202c020(void *, u32, void *, s32, s32, void *, ...);
void func_0202bf90(void *);
void func_0202d5f0(void *, s32);
s32 func_020734b4(void *, void *, s32);
s32 func_020b5190(void *, s32);
void func_02002228(s32, void *);
void func_0212fe94(void *, s32, s32, s32, s32, s32, s32, s32, s32);
s32 func_02077130(void *, s32);
void func_0208b460(void *, void *, void *);
}
class Obj {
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
static inline void Refresh(u8 *self) {
    func_0202bf64(self + 0x2C54);
    if (data_021c8c5c->flag != 0) {
        func_0202c020(self + 0x2C54, (u32) (data_02180f94 << 0xB) >> 0x10, self + 0x1F00, 0x12, 1, data_021909dc,
                      data_021c8c5c->h);
    }
    func_0202bf90(self + 0x2C54);
}
extern "C" s32 func_0208aff0(u8 *self, u8 *arg1) {
    s32 idx;
    s8 prev;
    if (func_02016de4() != 0) {
        return 1;
    }
    if (func_020c7660(0) != 0) {
        return 0;
    }
    if (func_0212ffc8(arg1 + 8) != 0) {
        return 0;
    }
    Refresh(self);
    *(s8 *) (self + 0x2511) = 1;
    if (*(self + 0x2510) == 0) {
        *(self + 0x2510) = 1;
        return 0;
    }
    func_0202d5f0(self + 0x267C, 1);
    prev = *(s8 *) (self + 0x25AA);
    idx  = func_020734b4(self + 0x25A4, self + 0x267C, 1);
    if (*(s32 *) (self + 0x25BC) == 0) {
        *(s32 *) (self + 0x25BC) = 1;
        if (data_021c8b04[idx].b != -1) {
            Snd snd;
            snd.one = 1;
            snd.id  = data_021c8b04[idx].b;
            snd.vol = data_021c8b04[idx].c;
            if (func_020b5190(&snd, ((Obj *) (self + 0x25C8))->v7(0)) != 0) {
                s32 h = ((Obj *) (self + 0x25C8))->v7(0);
                s32 t = *(s32 *) (self + 8);
                Msg m(h);
                func_02002228(t, &m);
            }
        }
    }
    if (idx == -1) {
        *(s32 *) (self + 0x2C88) = *(s32 *) (self + 0x2C84);
        *(s8 *) (self + 0x2560)  = 1;
        *(s8 *) (self + 0x2511)  = 0;
        func_0212fe94(arg1 + 8, 0x40D, 0, 0, 0, 0, 0, 0, 0);
        return 1;
    }
    if (prev != -1) {
        if (func_02077130(self + 0x25A4, data_021c8b04[prev].e) == 0) {
            func_0212fe94(arg1 + 8, 0x40E, 0, 0, 0, 0, 0, 0, 0);
            *(s8 *) (self + 0x25AA) = -1;
        } else {
            func_0208b460(self, arg1, &data_021c8b04[prev]);
            Refresh(self);
            *(s8 *) (self + 0x25AA) = -1;
        }
    }
    return 0;
}
