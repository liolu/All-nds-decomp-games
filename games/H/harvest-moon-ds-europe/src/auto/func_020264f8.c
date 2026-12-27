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
extern u8 data_02174a7c[];
extern u8 data_021766a8[];
extern u8 data_021797c4[];
void func_02025d3c(O *);
void func_020bde78(F *);
void func_020bde88(F *, void *);
void func_020bdfa4(F *, s32, void *);
void func_020bdfb8(F *, s32, s32);
void func_020bdf00(F *);
s32 func_020bf990(s32);
s32 func_020bfa70(s32);
void func_020bf9f8(s32);
void func_020f15f0(F *, s32);
s32 func_020f1548(F *, s32, s32, s32);
void func_020f15c4(F *, s32, s32, void *);
void func_02139ea8(s32, s32, s32);
void *func_020bf27c(s32);
void func_0212744c(void *, s32, s32);
void func_020264f8(O *self, s32 a1, s32 a2, s32 a3, s32 s, s32 obj) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        F f;
    } st;
    s32 a, b, r4, r6;
    func_02025d3c(self);
    st.f.vt = data_02174a7c;
    func_020bde78(&st.f);
    st.f.vt = data_021766a8;
    func_020bde88(&st.f, data_021797c4);
    func_020f15f0(&st.f, a1);
    a = func_020bf990(obj) + (s << 5);
    b = func_020bfa70(obj) + (s << 5);
    func_020bdfa4(&st.f, 0x40, (void *) a);
    func_02139ea8(a, b, 0x40);
    func_020bf9f8(obj);
    func_020bdfb8(&st.f, a2 * 12, 1);
    func_020bdfa4(&st.f, 12, &st.sp0);
    r4       = func_020f1548(&st.f, st.sp0, st.sp4 - st.sp0, (obj != 0 ? 0x6400000 : 0x6600000) + (a3 << 7));
    r6       = st.sp8 - st.sp4;
    self->f4 = func_020bf27c(r6);
    func_020f15c4(&st.f, st.sp4, r6, self->f4);
    func_0212744c(self->f4, a3, s);
    self->f8 = a3;
    self->fa = (u32) r4 >> 7;
    st.f.vt  = data_02174a7c;
    func_020bdf00(&st.f);
}
