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
extern u8 data_0217f4ac[];
extern u8 data_02180fa0[];
extern u8 data_02183d94[], data_02183dac[], data_02183dc4[], data_02183ddc[], data_02183df4[], data_02183e0c[];
extern u8 *data_021cba20;
void func_02025070(O *);
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020c8e80(F *, s32, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8ddc(F *);
void func_020fc578(F *, s32);
void func_020fc54c(F *, s32, s32, void *);
void *func_020ca158(s32);
void func_0213242c(void *, s32, s32);
void func_020256b4(O *self, s32 a1, s32 a2, s16 a3) {
    struct {
        s32 sp0;
        s32 sp4;
        F f;
    } st;
    s32 r;
    func_02025070(self);
    st.f.vt = data_0217f4ac;
    func_020c8d54(&st.f);
    st.f.vt = data_02180fa0;
    {
        u32 k = data_021cba20[0x8e60];
        if (k == 0) {
            func_020c8d64(&st.f, data_02183e0c);
        } else if (k == 2) {
            func_020c8d64(&st.f, data_02183dac);
        } else if (k == 3) {
            func_020c8d64(&st.f, data_02183dc4);
        } else if (k == 4) {
            func_020c8d64(&st.f, data_02183ddc);
        } else if (k == 5) {
            func_020c8d64(&st.f, data_02183df4);
        } else {
            func_020c8d64(&st.f, data_02183d94);
        }
    }
    func_020fc578(&st.f, a1);
    func_020c8e94(&st.f, a2 * 4 + 8, 1);
    func_020c8e80(&st.f, 8, &st.sp0);
    r        = st.sp4 - st.sp0;
    self->f4 = func_020ca158(r);
    func_020fc54c(&st.f, st.sp0, r, self->f4);
    func_0213242c(self->f4, a3, 0);
    self->f8 = a3;
    self->fa = 0;
    st.f.vt  = data_0217f4ac;
    func_020c8ddc(&st.f);
}
