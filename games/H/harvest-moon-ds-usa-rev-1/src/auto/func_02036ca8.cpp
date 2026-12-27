#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual s32 v4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual s32 v9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual s32 v17();
    virtual void d18();
    virtual s32 v19(s32);
};
extern "C" {
struct S {
    u8 unk_0[0xbac0];
    s32 ids[28];
    s32 count;
};
struct W {
    s32 x;
    s32 v[2];
};
struct B {
    s8 s[0x1C];
    s8 z;
    s8 r[3];
};
struct L {
    s32 a[4];
};
struct G {
    s8 unk_0[0x8e60];
    u8 mode;
};
extern G *data_021cba20;
extern L data_02155cb4;
extern s8 data_02187968[];
extern s8 data_0218796c[];
extern s32 data_021876a4[];
extern s32 data_021876b8[];
extern s32 data_021876cc[];
extern s32 data_021876e0[];
extern s32 data_021876f4[];
void func_020313c4(s8 *);
void func_020a9648(W *, s32);
void func_020a9754(W *);
void func_020315f0(s8 *, s32, s32, s32, s32, s32, s32);
void func_0202cc08(s8 *, s8 *, s32, s32, s8 *, s32);
s32 func_02037194(W *);
void func_0214b44c(B *, s32, s32);
s32 func_020c5394(s32);
s32 func_0214d7e0(s32);
void func_0214d8c4(B *, s32, s32);
void func_0214d7fc(s8 *, s32);
void func_02031180(s8 *, s32, s32, s8 *, B *);
void func_02030a70(s8 *, s32, s32, s32, s32);
void func_0203163c(s8 *);
void func_0203126c(s8 *);
void func_02036ca8(s8 *a) {
    s32 row = 0;
    func_020313c4(a);
    s32 i                 = 0;
    *(s32 *) (a + 0xA0F0) = i;

    for (; i < *(s32 *) (a + 0xbb30); i++) {
        s32 id = ((S *) a)->ids[i];
        W w;
        func_020a9648(&w, id);
        if (((V *) w.v)->v4() == 5) {
            func_020a9754(&w);
            continue;
        }
        if (((V *) w.v)->v19(0)) {
            func_020315f0(a, 0x38, row * 8 + 8, 0x10, 1, 0, 0);
            func_0202cc08(a + 0x37F8, a + 0x3220, 8, row + 1, data_02187968, ((V *) w.v)->v19(0));
        }
        if (((V *) w.v)->v19(1)) {
            func_020315f0(a, 0x68, row * 8 + 8, 0x11, 1, 0, 0);
            func_0202cc08(a + 0x37F8, a + 0x3220, 0xE, row + 1, data_02187968, ((V *) w.v)->v19(1));
        }
        if (((V *) w.v)->v19(2)) {
            func_020315f0(a, 0x98, row * 8 + 8, 0x12, 1, 0, 0);
            func_0202cc08(a + 0x37F8, a + 0x3220, 0x14, row + 1, data_02187968, ((V *) w.v)->v19(2));
        }
        s32 ly = (row + 2) << 3;
        func_020315f0(a, 0x38, ly + 8, func_02037194(&w), 1, 0, 0);
        B buf;
        func_0214b44c(&buf, 0x20, 0x1C);
        buf.z = 0;
        s32 t = func_020c5394(id - 0x30);
        func_0214d8c4(&buf, t, func_0214d7e0(t));
        u8 m = data_021cba20->mode;
        if (m == 2) {
            func_0214d7fc(buf.s + 7, data_021876a4[((V *) w.v)->v4()]);
        } else if (m == 3) {
            func_0214d7fc(buf.s + 7, data_021876b8[((V *) w.v)->v4()]);
        } else if (m == 4) {
            func_0214d7fc(buf.s + 7, data_021876cc[((V *) w.v)->v4()]);
        } else if (m == 5) {
            func_0214d7fc(buf.s + 7, data_021876e0[((V *) w.v)->v4()]);
        } else if (m == 1) {
            func_0214d7fc(buf.s + 7, data_021876f4[((V *) w.v)->v4()]);
        }
        func_02031180(a, 4, row + 2, data_0218796c, &buf);
        if (((V *) w.v)->v17()) {
            L l = data_02155cb4;
            func_020315f0(a, 0xF8, ly + 8, l.a[*(s32 *) (a + 0xbabc) - 1], 1, 0, 0);
        }
        func_02030a70(a, 8, row + 4, ((V *) w.v)->v9(), 0x3E8);

        row += 5;
        func_020a9754(&w);
    }
    func_0203163c(a);
    func_0203126c(a);
}
}
