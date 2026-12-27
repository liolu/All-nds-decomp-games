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
extern u8 data_02183e3c[];
void func_02025070(O *);
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020c8e80(F *, s32, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8ddc(F *);
s32 func_020ca86c(s32);
s32 func_020ca94c(s32);
void func_020ca8d4(s32);
void func_020fc578(F *, s32);
s32 func_020fc4d0(F *, s32, s32, s32);
void func_020fc54c(F *, s32, s32, void *);
void func_02144478(s32, s32, s32);
void *func_020ca158(s32);
void func_0213242c(void *, s32, s32);
void func_0202582c(O *self, s32 a1, s32 a2, s32 a3, s32 s, s32 obj) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        F f;
    } st;
    s32 a, b, r4, r6;
    func_02025070(self);
    st.f.vt = data_0217f4ac;
    func_020c8d54(&st.f);
    st.f.vt = data_02180fa0;
    func_020c8d64(&st.f, data_02183e3c);
    func_020fc578(&st.f, a1);
    a = func_020ca86c(obj) + (s << 5);
    b = func_020ca94c(obj) + (s << 5);
    func_020c8e80(&st.f, 0x40, (void *) a);
    func_02144478(a, b, 0x40);
    func_020ca8d4(obj);
    func_020c8e94(&st.f, a2 * 12, 1);
    func_020c8e80(&st.f, 12, &st.sp0);
    r4       = func_020fc4d0(&st.f, st.sp0, st.sp4 - st.sp0, (obj != 0 ? 0x6400000 : 0x6600000) + (a3 << 7));
    r6       = st.sp8 - st.sp4;
    self->f4 = func_020ca158(r6);
    func_020fc54c(&st.f, st.sp4, r6, self->f4);
    func_0213242c(self->f4, a3, s);
    self->f8 = a3;
    self->fa = (u32) r4 >> 7;
    st.f.vt  = data_0217f4ac;
    func_020c8ddc(&st.f);
}
