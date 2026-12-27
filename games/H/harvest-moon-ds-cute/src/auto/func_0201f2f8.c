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
extern u8 data_02169800[];
extern u8 data_0216abf4[];
extern u8 data_0216cab4[];
void func_0201ed10(O *);
void func_020b09e4(F *);
void func_020b09f4(F *, void *);
void func_020b0b10(F *, s32, void *);
void func_020b0b24(F *, s32, s32);
void func_020b0a6c(F *);
s32 func_020b24f4(s32);
s32 func_020b25d4(s32);
void func_020b255c(s32);
void func_020e3a68(F *, s32);
s32 func_020e39c0(F *, s32, s32, s32);
void func_020e3a3c(F *, s32, s32, void *);
void func_0212d958(s32, s32, s32);
void *func_020b1de0(s32);
void func_0211bc1c(void *, s32, s32);
void func_0201f2f8(O *self, s32 a1, s32 a2, s32 a3, s32 s, s32 obj) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        F f;
    } st;
    s32 a, b, r4, r6;
    func_0201ed10(self);
    st.f.vt = data_02169800;
    func_020b09e4(&st.f);
    st.f.vt = data_0216abf4;
    func_020b09f4(&st.f, data_0216cab4);
    func_020e3a68(&st.f, a1);
    a = func_020b24f4(obj) + (s << 5);
    b = func_020b25d4(obj) + (s << 5);
    func_020b0b10(&st.f, 0x40, (void *) a);
    func_0212d958(a, b, 0x40);
    func_020b255c(obj);
    func_020b0b24(&st.f, a2 * 12, 1);
    func_020b0b10(&st.f, 12, &st.sp0);
    r4       = func_020e39c0(&st.f, st.sp0, st.sp4 - st.sp0, (obj != 0 ? 0x6400000 : 0x6600000) + (a3 << 7));
    r6       = st.sp8 - st.sp4;
    self->f4 = func_020b1de0(r6);
    func_020e3a3c(&st.f, st.sp4, r6, self->f4);
    func_0211bc1c(self->f4, a3, s);
    self->f8 = a3;
    self->fa = (u32) r4 >> 7;
    st.f.vt  = data_02169800;
    func_020b0a6c(&st.f);
}
