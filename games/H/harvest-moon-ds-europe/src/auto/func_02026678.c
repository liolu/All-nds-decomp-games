#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
typedef struct {
    s32 f0;
    void *f4;
} O;
void func_0202665c(O *);
void func_0213a134(void *, void *);
void func_020bf294(void *);
extern u8 data_02174a7c[];
extern u8 data_021766a8[];
extern u8 data_021797d8[], data_021797f0[], data_02179808[], data_02179820[], data_02179838[], data_02179850[];
extern u8 *data_021c0e20;
void func_02024740(O *);
void func_020bde78(F *);
void func_020bde88(F *, void *);
void func_020bdfa4(F *, s32, void *);
void func_020bdfb8(F *, s32, s32);
void func_020bdf00(F *);
void func_020f15f0(F *, s32);
void func_020f15c4(F *, s32, s32, void *);
void *func_020bf27c(s32);
void func_0212f4d4(void *, s32, s32);
void func_02026678(O *self, s32 a1, s32 a2) {
    struct {
        s32 sp0;
        s32 sp4;
        F f;
    } st;
    s32 r;
    u32 *tmp;
    func_0202665c(self);
    st.f.vt = data_02174a7c;
    func_020bde78(&st.f);
    st.f.vt = data_021766a8;
    {
        u32 k = data_021c0e20[0x8e60];
        if (k == 1) {
            func_020bde88(&st.f, data_021797d8);
        } else if (k == 2) {
            func_020bde88(&st.f, data_021797f0);
        } else if (k == 3) {
            func_020bde88(&st.f, data_02179808);
        } else if (k == 4) {
            func_020bde88(&st.f, data_02179820);
        } else if (k == 5) {
            func_020bde88(&st.f, data_02179838);
        } else {
            func_020bde88(&st.f, data_02179850);
        }
    }
    func_020f15f0(&st.f, a1);
    func_020bdfb8(&st.f, a2 * 4, 1);
    func_020bdfa4(&st.f, 8, &st.sp0);
    r   = st.sp4 - st.sp0;
    tmp = func_020bf27c(r);
    func_020f15c4(&st.f, st.sp0, r, tmp);
    self->f4 = func_020bf27c(((*tmp >> 8) + 3) & ~3);
    func_0213a134(tmp, self->f4);
    func_020bf294(tmp);
    st.f.vt = data_02174a7c;
    func_020bdf00(&st.f);
}
