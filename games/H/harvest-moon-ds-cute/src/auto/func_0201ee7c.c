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
void func_0201ed10(O *);
void func_021419ac(void *, void *);
void func_020c8b40(void *);
extern u8 data_02169800[];
extern u8 data_02181068[];
extern u8 data_02181190[], data_02181130[], data_02181148[], data_02181160[], data_02181178[], data_02181118[],
    data_0216ca9c[];
extern u8 *data_021c8c5c;
void func_020b09e4(F *);
void func_020b09f4(F *, void *);
void func_020b0b10(F *, s32, void *);
void func_020b0b24(F *, s32, s32);
void func_020b0a6c(F *);
void func_020fab70(F *, s32);
void func_020fab44(F *, s32, s32, void *);
void *func_020b1de0(s32);
void func_0211bc1c(void *, s32, s32);
void func_0212d958(u32, u32, s32);
void func_0212cb88(u32, s32);
u32 func_020b24f4(s32);
u32 func_020b25d4(s32);
void func_020b255c(s32);
void func_0201ee7c(O *self, s32 a1, s32 a2, s32 a3, s32 a4) {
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
    func_0201ed10(self);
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
    st.f.vt = data_02169800;
    func_020b09e4(&st.f);
    func_020b09f4(&st.f, data_0216ca9c);
    func_020b0b24(&st.f, k << 2, 0);
    func_020b0b10(&st.f, 4, &st.sp0);
    func_020b0b24(&st.f, st.sp0 + (a2 << 3), 0);
    func_020b0b10(&st.f, 0xC, &st.sp4);
    r        = st.sp8 - st.sp4;
    self->f4 = func_020b1de0(r);
    func_020b0b24(&st.f, st.sp4, 0);
    func_020b0b10(&st.f, r, self->f4);
    func_0211bc1c(self->f4, a3, a4);
    {
        u32 n   = st.spc - st.sp8;
        u32 off = a3 << 7;
        func_020b0b24(&st.f, st.sp8, 0);
        func_020b0b10(&st.f, n, (void *) (off + 0x06600000));
        func_0212cb88(off + 0x06600000, n);
        r = n;
    }
    b += a2;
    func_020b0b24(&st.f, 0x24, 0);
    func_020b0b10(&st.f, 0xC, &st.sp0);
    func_020b0b24(&st.f, st.sp0 + b * 0x60, 0);
    d = func_020b24f4(0) + (a4 << 5);
    e = func_020b25d4(0) + (a4 << 5);
    func_020b0b10(&st.f, 0x60, (void *) d);
    func_0212d958(d, e, 0x60);
    func_020b255c(0);
    self->f8 = a3;
    self->fa = (u32) r >> 7;
    st.f.vt  = data_02169800;
    func_020b0a6c(&st.f);
}
