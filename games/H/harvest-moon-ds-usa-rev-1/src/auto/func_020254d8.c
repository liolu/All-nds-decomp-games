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
void func_02025070(O *);
void func_021419ac(void *, void *);
void func_020c8b40(void *);
extern u8 data_0217f4ac[];
extern u8 data_02180fa0[];
extern u8 data_02183e0c[], data_02183dac[], data_02183dc4[], data_02183ddc[], data_02183df4[], data_02183d94[];
extern u8 *data_021cba20;
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020c8e80(F *, s32, void *);
void func_020c7864(F *, s32, s32);
void func_020c8ddc(F *);
void func_020fc578(F *, s32);
void func_020fc54c(F *, s32, s32, void *);
void *func_020ca158(s32);
void func_0213242c(void *, s32, s32);
void func_02144478(u32, u32, s32);
void func_021436e0(u32, s32);
u32 func_020ca86c(s32);
u32 func_020ca94c(s32);
void func_020ca8d4(s32);
void func_020254d8(O *self, s32 a1, s32 a2, s32 a3, s32 a4) {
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
    func_02025070(self);
    st.f.vt = data_0217f4ac;
    func_020c8d54(&st.f);
    st.f.vt = data_02180fa0;
    {
        if (data_021cba20[0x8e60] == 0) {
            func_020c8d64(&st.f, data_02183e0c);
        } else if (data_021cba20[0x8e60] == 2) {
            func_020c8d64(&st.f, data_02183dac);
        } else if (data_021cba20[0x8e60] == 3) {
            func_020c8d64(&st.f, data_02183dc4);
        } else if (data_021cba20[0x8e60] == 4) {
            func_020c8d64(&st.f, data_02183ddc);
        } else if (data_021cba20[0x8e60] == 5) {
            func_020c8d64(&st.f, data_02183df4);
        } else {
            func_020c8d64(&st.f, data_02183d94);
        }
    }
    func_020fc578(&st.f, a1);
    func_020c8e80(&st.f, 0x10, &st.sp0);
    r        = st.sp4 - st.sp0;
    self->f4 = func_020ca158(r);
    func_020fc54c(&st.f, st.sp0, r, self->f4);
    func_0213242c(self->f4, a3, a4);
    d = func_020ca86c(0) + (a4 << 5);
    e = func_020ca94c(0) + (a4 << 5);
    func_020fc54c(&st.f, st.sp4 + (a2 << 6), 0x40, (void *) d);
    func_02144478(d, e, 0x40);
    func_020ca8d4(0);
    {
        u32 n   = st.spc - st.sp8;
        u32 off = a3 << 7;
        func_020fc54c(&st.f, st.sp8, n, (void *) (off + 0x06600000));
        func_021436e0(off + 0x06600000, n);
        r = n;
    }
    self->f8 = a3;
    self->fa = (u32) r >> 7;
    st.f.vt  = data_0217f4ac;
    func_020c8ddc(&st.f);
}
