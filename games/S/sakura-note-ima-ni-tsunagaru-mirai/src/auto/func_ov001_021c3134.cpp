/* compiler: 2.0/sp1p5 -O4,s */
#include "m2c.h"
struct VQ {
    virtual void d0();
    virtual void d1();
    virtual void d2();
    virtual void d3();
    virtual void d4();
    virtual void d5();
    virtual void d6();
    virtual void d7();
    virtual void d8();
    virtual void d9();
    virtual void d10();
    virtual void d11();
    virtual void d12();
    virtual void d13();
    virtual void d14();
    virtual void d15();
    virtual void d16();
    virtual void v();
};
extern "C" {
extern M2C_UNK data_021c1a60;
void func_02057adc(void *, s32);
void func_0206dd24(void *, s32);
s32 func_0206de7c(void *, s32);
s32 func_020597c4(void);
void func_02057e0c(s32);
s32 func_0206e0c4(void *, void *);
void func_01ffebc8(void);
void func_ov001_021c3134(u8 *arg0) {
    s32 i;
    s32 r5;
    s32 t;

    t = *(s32 *) (arg0 + 0x1FC);
    if (t != 0) {
        func_02057adc((void *) t, 1);
    }
    func_0206dd24(&data_021c1a60, 0);
    for (;;) {
        t = func_0206de7c(&data_021c1a60, 10);
        if (t == 0) {
            break;
        }
        if (func_020597c4() != 2) {
            func_02057e0c(t);
        }
    }
    i = 0;
    do {
        *(s32 *) (arg0 + 0x204 + i * 4) = 0;
        i++;
    } while (i < 5);
    r5 = *(s32 *) (arg0 + 0x200);
    if (r5 != 0) {
        if (func_0206e0c4(&data_021c1a60, (void *) r5) != 0) {
            ((VQ *) r5)->v();
        }
        *(s32 *) (arg0 + 0x200) = 0;
    }
    *(s32 *) (arg0 + 0x224) = 0;
    *(s32 *) (arg0 + 0x228) = 0;
    *(s32 *) (arg0 + 0x22C) = 0;
    for (i = 0; i < 6; i++) {
        func_01ffebc8();
    }
    t = *(s32 *) (arg0 + 0x1FC);
    if (t != 0) {
        func_02057adc((void *) t, 0);
    }
}
}
