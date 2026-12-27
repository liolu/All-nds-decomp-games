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
extern u8 data_02181068[];
extern u8 data_02181190[], data_02181130[], data_02181148[], data_02181160[], data_02181178[], data_02181118[],
    data_02183e24[];
extern u8 *data_021c8c5c;
void func_020c8d54(F *);
void func_020c8d64(F *, void *);
void func_020c8e80(F *, s32, void *);
void func_020c8e94(F *, s32, s32);
void func_020c8ddc(F *);
void func_020fab70(F *, s32);
void func_020fab44(F *, s32, s32, void *);
void *func_020ca158(s32);
void func_0213242c(void *, s32, s32);
void func_02144478(u32, u32, s32);
void func_021436e0(u32, s32);
u32 func_020ca86c(s32);
u32 func_020ca94c(s32);
void func_020ca8d4(s32);
void func_02025278(O *self, s32 a1, s32 a2, s32 a3, s32 a4) {
    struct {
        s32 sp0;
        s32 sp4;
        s32 sp8;
        s32 spc;
        F f;
    } st;
    s32 k;
    s32 b;
    s32 r;
    u32 d;
    u32 e;
    func_02025070(self);
    switch (a1) {
        case 1:
            k = 0;
            b = 0;
            break;
        case 2:
            k = 1;
            b = 4;
            break;
        case 3:
            k = 2;
            b = 0;
            break;
        case 4:
            k = 3;
            b = 0;
            break;
        case 5:
            k = 4;
            b = 0;
            break;
        case 6:
            k = 5;
            b = 0;
            break;
        case 7:
            k = 6;
            b = 8;
            break;
        case 8:
            k = 7;
            b = 0xC;
            break;
        case 15:
            k  = 8;
            b  = 0x10;
            a2 = 0;
            break;
    }
    st.f.vt = data_0217f4ac;
    func_020c8d54(&st.f);
    func_020c8d64(&st.f, data_02183e24);
    func_020c8e94(&st.f, k << 2, 0);
    func_020c8e80(&st.f, 4, &st.sp0);
    func_020c8e94(&st.f, st.sp0 + (a2 << 3), 0);
    func_020c8e80(&st.f, 0xC, &st.sp4);
    r        = st.sp8 - st.sp4;
    self->f4 = func_020ca158(r);
    func_020c8e94(&st.f, st.sp4, 0);
    func_020c8e80(&st.f, r, self->f4);
    func_0213242c(self->f4, a3, a4);
    {
        u32 n   = st.spc - st.sp8;
        u32 off = a3 << 7;
        func_020c8e94(&st.f, st.sp8, 0);
        func_020c8e80(&st.f, n, (void *) (off + 0x06600000));
        func_021436e0(off + 0x06600000, n);
        r = n;
    }
    b += a2;
    func_020c8e94(&st.f, 0x24, 0);
    func_020c8e80(&st.f, 0xC, &st.sp0);
    func_020c8e94(&st.f, st.sp0 + b * 0x60, 0);
    d = func_020ca86c(0) + (a4 << 5);
    e = func_020ca94c(0) + (a4 << 5);
    func_020c8e80(&st.f, 0x60, (void *) d);
    func_02144478(d, e, 0x60);
    func_020ca8d4(0);
    self->f8 = a3;
    self->fa = (u32) r >> 7;
    st.f.vt  = data_0217f4ac;
    func_020c8ddc(&st.f);
}
