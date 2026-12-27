#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
extern "C" {
extern s8 data_02170e8c[];
extern s8 data_02170e94[];
extern s8 data_02169ba0[];
s32 func_020b08d8(s32);
void func_0203c448(s8 *, s32, s32);
s32 func_02041824(s8 *, s32);
s32 func_020ae8c0(s32);
s32 func_0203c558(s8 *);
s32 func_0203c5a4(s8 *);
void func_020ae8dc(s32, u8);
void func_0203c5f4(s8 *, s32);
void func_0203c4c4(s8 *, s32, s32);
void func_0203c474(s8 *, s32, s32);
void func_0203c49c(s8 *, s32, s32);
void func_0203c3c4(s8 *, s32);
s32 func_0203c4e4(s8 *, s32);
void func_0211b0b4(s8 *, s32, s32);
void func_02002518(s32, void *);
}
struct S {
    s8 *v;
    u8 a;
    u8 b;
    u8 c;
    u8 d;
};
struct Msg {
    s8 *p;
    s32 n;
    S s;
    s8 rest[24];
    Msg(s8 *q, u8 a, u8 b) {
        p   = data_02169ba0;
        n   = 8;
        S x = {0};
        x.v = q;
        x.a = a;
        x.b = b;
        x.c = 0;
        s.v = x.v;
        s.a = x.a;
        s.b = x.b;
        s.c = x.c;
        s.d = x.d;
    }
};
extern "C" {
s32 func_0203be00(s8 *a, s32 b) {
    if (func_020b08d8(0) != 0) {
        return 0;
    }
    ((V *) (a + 0x1E80))->v3();
    if (*(s32 *) (a + 0x1EBC) == 2) {
        func_0203c448(a, 0, 1);
        *(s32 *) (a + 0x1F58) = 0;
    }
    ((V *) (a + 0x1EC0))->v3();
    if (*(s32 *) (a + 0x1EFC) == 2) {
        func_0203c448(a, 0, 2);
        *(s32 *) (a + 0x1F58) = 6;
    }
    if (func_02041824(a, b) != 0) {
        return 0;
    }
    switch (*(s32 *) (a + 0x1F58)) {
        case 0:
            if (*(s32 *) (a + 0x1F54) == 0) {
                func_0203c448(a, 2, 3);
                *(s32 *) (a + 0x1F58) = 0xA;
                return 0;
            } else {
                s32 r = func_020ae8c0(3);
                if (r == 0xFF) {
                    r = func_0203c558(a);
                    func_020ae8dc(3, r);
                }
                func_0203c5f4(a, r);
                (*(s32 *) (a + 0x1F58))++;
                return 0;
            }
        case 1:
            func_0203c4c4(a, 3, *(u16 *) (a + 0x1F66));
            func_0203c474(a, 0, *(u16 *) (a + 0x1F68) + 0x298);
            func_0203c49c(a, 1, *(u16 *) (a + 0x1F6A));
            func_0203c448(a, 0, 4);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 2:
            func_0203c474(a, 2, *(u16 *) (a + 0x1F6C));
            func_0203c448(a, 1, 5);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 3:
            func_0203c474(a, 0, *(u16 *) (a + 0x1F6C) + 1);
            func_0203c474(a, 1, *(u16 *) (a + 0x1F6C) + 2);
            func_0203c474(a, 2, *(u16 *) (a + 0x1F6C) + 3);
            func_0203c3c4(a, 6);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 4:
            func_0203c474(a, 0, *(u16 *) (a + 0x1F6C) + 4);
            func_0203c474(a, 1, *(u16 *) (a + 0x1F6C) + 5);
            func_0203c474(a, 2, *(u16 *) (a + 0x1F6C) + 6);
            func_0203c3c4(a, 7);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 5:
            func_0203c448(a, 0, 8);
            *(s32 *) (a + 0x1F58) = 0xA;
            return 0;
        case 6:
            if (*(s32 *) (a + 0x1F54) == 0x54) {
                func_0203c448(a, 1, 9);
                *(s32 *) (a + 0x1F58) = 0xA;
                return 0;
            } else {
                s32 r = func_020ae8c0(4);
                if (r == 0xFF) {
                    r = func_0203c5a4(a);
                    func_020ae8dc(4, r);
                }
                func_0203c5f4(a, r);
                (*(s32 *) (a + 0x1F58))++;
                return 0;
            }
        case 7:
            func_0203c474(a, 0, *(u16 *) (a + 0x1F68) + 0x298);
            func_0203c49c(a, 1, *(u16 *) (a + 0x1F6A));
            func_0203c448(a, 0, 0xA);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 8: {
            func_0203c474(a, 2, *(u16 *) (a + 0x1F6E));
            func_0203c474(a, 3, *(u16 *) (a + 0x1F6E) + 1);
            s8 *str;
            if (func_0203c4e4(a, *(u16 *) (a + 0x1F64)) != 0) {
                *(s32 *) (a + 0x1F58) += 1;
                str = data_02170e8c;
            } else {
                *(s32 *) (a + 0x1F58) = 0xA;
                str                   = data_02170e94;
            }
            func_0211b0b4(a + 0x1E58, 1, 0);
            s32 t = *(s32 *) (a + 8);
            Msg m(str, 2, 1);
            func_02002518(t, &m);
            return 0;
        }
        case 9:
            func_0203c4c4(a, 0, *(u16 *) (a + 0x1F66));
            func_0203c448(a, 1, 0xB);
            *(s32 *) (a + 0x1F58) = 0xA;
            return 0;
        case 10:
            break;
    }
    return 0;
}
}
