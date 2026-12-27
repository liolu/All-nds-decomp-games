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
extern u8 data_0217971c[], data_02179734[], data_0217974c[], data_02179764[], data_0217977c[], data_02179794[];
extern u8 *data_021c0e20;
void func_02025d3c(O *);
void func_020bde78(F *);
void func_020bde88(F *, void *);
void func_020bdfa4(F *, s32, void *);
void func_020bdfb8(F *, s32, s32);
void func_020bdf00(F *);
void func_020f15f0(F *, s32);
void func_020f15c4(F *, s32, s32, void *);
void *func_020bf27c(s32);
void func_0212744c(void *, s32, s32);
void func_02026380(O *self, s32 a1, s32 a2, s16 a3) {
    struct {
        s32 sp0;
        s32 sp4;
        F f;
    } st;
    s32 r;
    func_02025d3c(self);
    st.f.vt = data_02174a7c;
    func_020bde78(&st.f);
    st.f.vt = data_021766a8;
    {
        u32 k = data_021c0e20[0x8e60];
        if (k == 0) {
            func_020bde88(&st.f, data_02179794);
        } else if (k == 2) {
            func_020bde88(&st.f, data_02179734);
        } else if (k == 3) {
            func_020bde88(&st.f, data_0217974c);
        } else if (k == 4) {
            func_020bde88(&st.f, data_02179764);
        } else if (k == 5) {
            func_020bde88(&st.f, data_0217977c);
        } else {
            func_020bde88(&st.f, data_0217971c);
        }
    }
    func_020f15f0(&st.f, a1);
    func_020bdfb8(&st.f, a2 * 4 + 8, 1);
    func_020bdfa4(&st.f, 8, &st.sp0);
    r        = st.sp4 - st.sp0;
    self->f4 = func_020bf27c(r);
    func_020f15c4(&st.f, st.sp0, r, self->f4);
    func_0212744c(self->f4, a3, 0);
    self->f8 = a3;
    self->fa = 0;
    st.f.vt  = data_02174a7c;
    func_020bdf00(&st.f);
}
