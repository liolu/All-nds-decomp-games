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
struct Holder {
    s32 x;
    u8 ob[8];
};
struct T {
    s8 *s[5];
};
struct E {
    s32 x;
    s8 m[0x18];
};
extern "C" {
extern s8 data_0218ffd8[];
extern s8 data_0218ffdc[];
extern s8 data_0218ffe0[];
extern T data_02158378;
extern T data_0215838c;
extern T data_021583a0;
extern T data_021583b4;
extern T data_021583c8;
extern s8 *data_021cba20;
void func_020a9648(Holder *, s32);
s32 func_020a97b8(Holder *);
void func_020a9754(Holder *);
void func_0206b05c(s8 *, u8, u16, Holder *);
void func_0202cc08(s8 *, s8 *, s32, s32, s8 *, s32);
void func_0202c9b8(s8 *, s8 *, s32, s32, s8 *, s8 *);
s8 *func_020c56a4(u16);
void func_020183c4(s8 *, s32);
void func_0202df80(s8 *, s32);
void func_0206b2d4(s8 *a) {
    u16 n = 0;
    u16 y = 0;
    for (u16 id = 0x37; id < 0x53; id++) {
        Holder h;
        func_020a9648(&h, id);
        if (*(s32 *) (a + 0x35A0) != func_020a97b8(&h)) {
            func_020a9754(&h);
            continue;
        }
        func_0206b05c(a, n, y, &h);
        func_0202cc08(a + 0x3B7C, a + 0x35A4, 7, y + 1, data_0218ffd8, ((V *) h.ob)->v19(0));
        func_0202cc08(a + 0x3B7C, a + 0x35A4, 0xD, y + 1, data_0218ffd8, ((V *) h.ob)->v19(1));
        func_0202cc08(a + 0x3B7C, a + 0x35A4, 0x13, y + 1, data_0218ffd8, ((V *) h.ob)->v19(2));
        func_0202c9b8(a + 0x3B7C, a + 0x35A4, 7, y + 2, data_0218ffdc, func_020c56a4(id));
        T t1      = data_02158378;
        T t2      = data_0215838c;
        T t3      = data_021583a0;
        T t4      = data_021583b4;
        T t5      = data_021583c8;
        u8 season = *(u8 *) (data_021cba20 + 0x8e60);
        if (season == 2) {
            func_0202c9b8(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218ffdc, t1.s[((V *) h.ob)->v4()]);
        } else if (season == 3) {
            func_0202c9b8(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218ffdc, t2.s[((V *) h.ob)->v4()]);
        } else if (season == 4) {
            func_0202c9b8(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218ffdc, t3.s[((V *) h.ob)->v4()]);
        } else if (season == 5) {
            func_0202c9b8(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218ffdc, t4.s[((V *) h.ob)->v4()]);
        } else if (season == 1) {
            func_0202c9b8(a + 0x3B7C, a + 0x35A4, 0xE, y + 2, data_0218ffdc, t5.s[((V *) h.ob)->v4()]);
        }
        if (((V *) h.ob)->v17()) {
            func_020183c4(((E *) (a + 0x320C))[n].m, 1);
        } else {
            func_020183c4(((E *) (a + 0x320C))[n].m, 0);
        }
        func_0202cc08(a + 0x3B7C, a + 0x35A4, 7, y + 4, data_0218ffe0, ((V *) h.ob)->v9() * 10 / 1000);
        y += 6;
        n++;
        *(s32 *) (a + *(u8 *) (a + 0x3524) * 4 + 0x3528) = id;
        (*(u8 *) (a + 0x3524))++;
        func_020a9754(&h);
    }
    func_0202df80(a + 0x35A4, (*(u8 *) (a + 0x3524) + 1) * 6 - 4);
}
}
