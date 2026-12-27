#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
typedef struct {
    s32 f0;
    void *f4;
    u16 f8;
    u16 fa;
} O;
void func_02025d3c(O *);
void func_021419ac(void *, void *);
void func_020c8b40(void *);
extern u8 data_02174a7c[];
extern u8 data_021766a8[];
extern u8 data_02179794[], data_02179734[], data_0217974c[], data_02179764[], data_0217977c[], data_0217971c[];
extern u8 *data_021c0e20;
void func_020bde78(F *);
void func_020bde88(F *, void *);
void func_020bdfa4(F *, s32, void *);
void func_020c7864(F *, s32, s32);
void func_020bdf00(F *);
void func_020f15f0(F *, s32);
void func_020f15c4(F *, s32, s32, void *);
void *func_020bf27c(s32);
void func_0212744c(void *, s32, s32);
void func_02139ea8(u32, u32, s32);
void func_02139098(u32, s32);
u32 func_020bf990(s32);
u32 func_020bfa70(s32);
void func_020bf9f8(s32);
void func_02025d58(O *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        s32 spc;
        F f;
    } st;
    s32 r;
    u32 d;
    u32 e;
    func_02025d3c(self);
    st.f.vt = data_02174a7c;
    func_020bde78(&st.f);
    st.f.vt = data_021766a8;
    {
        if (data_021c0e20[0x8e60] == 0) {
            func_020bde88(&st.f, data_02179794);
        } else if (data_021c0e20[0x8e60] == 2) {
            func_020bde88(&st.f, data_02179734);
        } else if (data_021c0e20[0x8e60] == 3) {
            func_020bde88(&st.f, data_0217974c);
        } else if (data_021c0e20[0x8e60] == 4) {
            func_020bde88(&st.f, data_02179764);
        } else if (data_021c0e20[0x8e60] == 5) {
            func_020bde88(&st.f, data_0217977c);
        } else {
            func_020bde88(&st.f, data_0217971c);
        }
    }
    func_020f15f0(&st.f, a1);
    func_020bdfa4(&st.f, 0x10, &st.sp0);
    r        = st.sp4 - st.sp0;
    self->f4 = func_020bf27c(r);
    func_020f15c4(&st.f, st.sp0, r, self->f4);
    func_0212744c(self->f4, a2, a3);
    d = func_020bf990(a4) + (a3 << 5);
    e = func_020bfa70(a4) + (a3 << 5);
    {
        u32 m = st.sp8 - st.sp4;
        func_020f15c4(&st.f, st.sp4, m, (void *) d);
        func_02139ea8(d, e, m);
    }
    func_020bf9f8(a4);
    {
        u32 off = (a4 ? 0x06400000 : 0x06600000) + (a2 << 7);
        u32 n   = st.spc - st.sp8;
        func_020f15c4(&st.f, st.sp8, n, (void *) off);
        func_02139098(off, n);
        r = n;
    }
    self->f8 = a2;
    self->fa = (u32) r >> 7;
    st.f.vt  = data_02174a7c;
    func_020bdf00(&st.f);
}
