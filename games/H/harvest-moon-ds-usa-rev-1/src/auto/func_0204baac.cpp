#include "m2c.h"
class V {
public:
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void v3();
};
extern "C" {
extern s8 data_0218c790[];
extern s8 data_0218c798[];
extern s8 data_0217f588[];
s32 func_020c8c8c(s32);
void func_0204c0f4(s8 *, s32, s32);
s32 func_020525e0(s8 *, s32);
s32 func_020c6e54(s32);
s32 func_0204c2cc(s8 *);
s32 func_0204c318(s8 *);
void func_020c6e70(s32, u8);
void func_0204c368(s8 *, s32);
void func_0204c238(s8 *, s32, s32);
void func_0204c120(s8 *, s32, s32);
void func_0204c148(s8 *, s32, s32);
void func_0204c070(s8 *, s32);
s32 func_0204c258(s8 *, s32);
void func_02131978(s8 *, s32, s32);
void func_02002228(s32, void *);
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
        p   = data_0217f588;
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
s32 func_0204baac(s8 *a, s32 b) {
    if (func_020c8c8c(0) != 0) {
        return 0;
    }
    ((V *) (a + 0x1E80))->v3();
    if (*(s32 *) (a + 0x1EBC) == 2) {
        func_0204c0f4(a, 0, 1);
        *(s32 *) (a + 0x1F58) = 0;
    }
    ((V *) (a + 0x1EC0))->v3();
    if (*(s32 *) (a + 0x1EFC) == 2) {
        func_0204c0f4(a, 0, 2);
        *(s32 *) (a + 0x1F58) = 6;
    }
    if (func_020525e0(a, b) != 0) {
        return 0;
    }
    switch (*(s32 *) (a + 0x1F58)) {
        case 0:
            if (*(s32 *) (a + 0x1F54) == 0) {
                func_0204c0f4(a, 2, 3);
                *(s32 *) (a + 0x1F58) = 0xA;
                return 0;
            } else {
                s32 r = func_020c6e54(3);
                if (r == 0xFF) {
                    r = func_0204c2cc(a);
                    func_020c6e70(3, r);
                }
                func_0204c368(a, r);
                (*(s32 *) (a + 0x1F58))++;
                return 0;
            }
        case 1:
            func_0204c238(a, 3, *(u16 *) (a + 0x1F66));
            func_0204c120(a, 0, *(u16 *) (a + 0x1F68) + 0x298);
            func_0204c148(a, 1, *(u16 *) (a + 0x1F6A));
            func_0204c0f4(a, 0, 4);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 2:
            func_0204c120(a, 2, *(u16 *) (a + 0x1F6C));
            func_0204c0f4(a, 1, 5);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 3:
            func_0204c120(a, 0, *(u16 *) (a + 0x1F6C) + 1);
            func_0204c120(a, 1, *(u16 *) (a + 0x1F6C) + 2);
            func_0204c120(a, 2, *(u16 *) (a + 0x1F6C) + 3);
            func_0204c070(a, 6);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 4:
            func_0204c120(a, 0, *(u16 *) (a + 0x1F6C) + 4);
            func_0204c120(a, 1, *(u16 *) (a + 0x1F6C) + 5);
            func_0204c120(a, 2, *(u16 *) (a + 0x1F6C) + 6);
            func_0204c070(a, 7);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 5:
            func_0204c0f4(a, 0, 8);
            *(s32 *) (a + 0x1F58) = 0xA;
            return 0;
        case 6:
            if (*(s32 *) (a + 0x1F54) == 0x54) {
                func_0204c0f4(a, 1, 9);
                *(s32 *) (a + 0x1F58) = 0xA;
                return 0;
            } else {
                s32 r = func_020c6e54(4);
                if (r == 0xFF) {
                    r = func_0204c318(a);
                    func_020c6e70(4, r);
                }
                func_0204c368(a, r);
                (*(s32 *) (a + 0x1F58))++;
                return 0;
            }
        case 7:
            func_0204c120(a, 0, *(u16 *) (a + 0x1F68) + 0x298);
            func_0204c148(a, 1, *(u16 *) (a + 0x1F6A));
            func_0204c0f4(a, 0, 0xA);
            (*(s32 *) (a + 0x1F58))++;
            return 0;
        case 8: {
            func_0204c120(a, 2, *(u16 *) (a + 0x1F6E));
            func_0204c120(a, 3, *(u16 *) (a + 0x1F6E) + 1);
            s8 *str;
            if (func_0204c258(a, *(u16 *) (a + 0x1F64)) != 0) {
                *(s32 *) (a + 0x1F58) += 1;
                str = data_0218c790;
            } else {
                *(s32 *) (a + 0x1F58) = 0xA;
                str                   = data_0218c798;
            }
            func_02131978(a + 0x1E58, 1, 0);
            s32 t = *(s32 *) (a + 8);
            Msg m(str, 2, 1);
            func_02002228(t, &m);
            return 0;
        }
        case 9:
            func_0204c238(a, 0, *(u16 *) (a + 0x1F66));
            func_0204c0f4(a, 1, 0xB);
            *(s32 *) (a + 0x1F58) = 0xA;
            return 0;
        case 10:
            break;
    }
    return 0;
}
}
