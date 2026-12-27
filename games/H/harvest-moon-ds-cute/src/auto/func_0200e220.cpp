#include "m2c.h"

struct V {
    virtual void f0();
    virtual void f1();
    virtual void f2();
    virtual void f3();
};
struct D {
    void *vt;
    s32 n;
    u8 pad[0x20];
    D(void *v) {
        vt = v;
        n  = 0;
    }
};
typedef struct {
    u8 p0[8];
    s32 f8;
    u8 pc[0x1DA4];
    u8 v1db0[0x3C];
    s32 f1dec;
    u8 f1df0;
    u8 p1[3];
    s32 f1df4;
    u8 p2[0xE04];
    u16 state;
    u8 p3[0x102];
    u8 f2d00;
} Unused;
extern "C" {
extern s32 func_020b08d8(s32);
extern void func_020b33ec(s32, s32);
extern void func_020af574(s32, s32, s32);
extern void func_02002518(s32, D *);
extern s32 func_0201b9f4(void *);
extern void func_0200e890(void *);
extern s32 func_0200e684(void *);
extern void func_0200eb4c(void *);
extern void func_0200ee1c(void *);
extern u8 *func_0210ba84(void *, s32);
extern void func_020e3f98(void *, s32);
extern void func_0200f008(void *);
extern void func_020e403c(void *);
extern void func_0202622c(void *, s32);
extern s32 func_0201365c(void *);
extern void func_0200f2ac(void *);
extern void func_0200f38c(void *);
extern u16 data_021cfa26;
extern u8 data_02169ba0[];
extern u8 data_0213cb10[];

s32 func_0200e220(u8 *a, void *arg1) {
    if (func_020b08d8(0) != 0) {
        return 0;
    }
    ((V *) (a + 0x1DB0))->f3();
    if (*(s32 *) (a + 0x1DEC) == 1 || (data_021cfa26 & 2)) {
        func_020b33ec(0x6D, 2);
        switch (*(u16 *) (a + 0x2BFC)) {
            case 1:
                a[0x1DF0] = 1;
                func_020af574(6, 0, 0);
                return 1;
            case 3:
                *(u16 *) (a + 0x2BFC) = 0;
                func_020af574(6, 0, 0);
                return 1;
            case 5:
            case 6: {
                *(u16 *) (a + 0x2BFC) = 7;
                s32 h                 = *(s32 *) (a + 8);
                D d(data_02169ba0);
                func_02002518(h, &d);
                func_020af574(6, 0, 0);
                return 1;
            }
        }
    }
    if (func_0201b9f4(a + 0xC) != 0) {
        return 1;
    }
    switch (*(u16 *) (a + 0x2BFC)) {
        case 0:
            func_0200e890(a);
            func_020af574(1, 0, 0);
            a[0x3D00] = 1;
            (*(u16 *) (a + 0x2BFC))++;
            return 1;
        case 1:
            if (func_0200e684(a) != 0) {
                return 1;
            }
            break;
        case 2:
            func_0200eb4c(a);
            func_020af574(1, 0, 0);
            a[0x3D00] = 1;
            (*(u16 *) (a + 0x2BFC))++;
            return 1;
        case 3:
            if (func_0200e684(a) != 0) {
                return 1;
            }
            break;
        case 4:
            func_0200ee1c(a);
            func_020e3f98(func_0210ba84(arg1, 1) + 0x1C, data_0213cb10[*(s32 *) (a + 0x1DF4)]);
            func_020af574(1, 0, 0);
            a[0x3D00] = 0;
            (*(u16 *) (a + 0x2BFC))++;
            return 1;
        case 5:
            return 1;
        case 6:
            func_020af574(6, 0, 0);
            (*(u16 *) (a + 0x2BFC))++;
            return 1;
        case 7:
            func_0200f008(a);
            func_020e403c(func_0210ba84(arg1, 1) + 0x1C);
            *(u16 *) (a + 0x2BFC) = 0;
            return 1;
    }
    if (a[0x3D00] != 0) {
        func_0202622c(a + 0x25F4, 1);
        if (func_0201365c(a + 0x2650) != 0) {
            func_0200f2ac(a);
        }
        if (func_0201365c(a + 0x2694) != 0) {
            func_0200f38c(a);
        }
    }
    return 0;
}
}
