#include "m2c.h"
typedef struct {
    void *vt;
    u8 body[0x48];
} F;
typedef struct {
    s32 f0;
    void *f4;
} O;
void func_02025990(O *);
void func_02144704(void *, void *);
void func_020ca170(void *);
extern u8 data_0217f4ac[];
extern u8 data_02180fa0[];
extern u8 data_02183e50[], data_02183e68[], data_02183e80[], data_02183e98[], data_02183eb0[], data_02183ec8[];
extern u8 *data_021cba20;
void func_02024740(O *);
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020c8e80(F *, s32, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8ddc(F *);
void func_020fc578(F *, s32);
void func_020fc54c(F *, s32, s32, void *);
void *func_020ca158(s32);
void func_0212f4d4(void *, s32, s32);
void func_020259ac(O *self, s32 a1, s32 a2) {
    struct {
        s32 sp0;
        s32 sp4;
        F f;
    } st;
    s32 r;
    u32 *tmp;
    func_02025990(self);
    st.f.vt = data_0217f4ac;
    func_020c8d54(&st.f);
    st.f.vt = data_02180fa0;
    {
        u32 k = data_021cba20[0x8e60];
        if (k == 1) {
            func_020c8d64(&st.f, data_02183e50);
        } else if (k == 2) {
            func_020c8d64(&st.f, data_02183e68);
        } else if (k == 3) {
            func_020c8d64(&st.f, data_02183e80);
        } else if (k == 4) {
            func_020c8d64(&st.f, data_02183e98);
        } else if (k == 5) {
            func_020c8d64(&st.f, data_02183eb0);
        } else {
            func_020c8d64(&st.f, data_02183ec8);
        }
    }
    func_020fc578(&st.f, a1);
    func_020c8e94(&st.f, a2 * 4, 1);
    func_020c8e80(&st.f, 8, &st.sp0);
    r   = st.sp4 - st.sp0;
    tmp = func_020ca158(r);
    func_020fc54c(&st.f, st.sp0, r, tmp);
    self->f4 = func_020ca158(((*tmp >> 8) + 3) & ~3);
    func_02144704(tmp, self->f4);
    func_020ca170(tmp);
    st.f.vt = data_0217f4ac;
    func_020c8ddc(&st.f);
}
