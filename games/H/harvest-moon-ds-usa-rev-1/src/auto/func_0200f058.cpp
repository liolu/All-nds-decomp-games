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
extern s32 func_020c8c8c(s32);
extern void func_020cb74c(s32, s32);
extern void func_020c7928(s32, s32, s32);
extern void func_02002228(s32, D *);
extern s32 func_02021d2c(void *);
extern void func_0200f6c8(void *);
extern s32 func_0200f4bc(void *);
extern void func_0200fa6c(void *);
extern void func_0200fd3c(void *);
extern u8 *func_02123bd4(void *, s32);
extern void func_020fcaa8(void *, s32);
extern void func_0200ff28(void *);
extern void func_020fcb4c(void *);
extern void func_0202dfec(void *, s32);
extern s32 func_020178fc(void *);
extern void func_020101cc(void *);
extern void func_020102ac(void *);
extern u16 data_021cba9a;
extern u8 data_0217f588[];
extern u8 data_02153088[];

s32 func_0200f058(u8 *a, void *arg1) {
    if (func_020c8c8c(0) != 0) {
        return 0;
    }
    ((V *) (a + 0x1DB0))->f3();
    if (*(s32 *) (a + 0x1DEC) == 1 || (data_021cba9a & 2)) {
        func_020cb74c(0x6D, 2);
        switch (*(u16 *) (a + 0x2BFC)) {
            case 1:
                a[0x1DF0] = 1;
                func_020c7928(6, 0, 0);
                return 1;
            case 3:
                *(u16 *) (a + 0x2BFC) = 0;
                func_020c7928(6, 0, 0);
                return 1;
            case 5:
            case 6: {
                *(u16 *) (a + 0x2BFC) = 7;
                s32 h                 = *(s32 *) (a + 8);
                D d(data_0217f588);
                func_02002228(h, &d);
                func_020c7928(6, 0, 0);
                return 1;
            }
        }
    }
    if (func_02021d2c(a + 0xC) != 0) {
        return 1;
    }
    switch (*(u16 *) (a + 0x2BFC)) {
        case 0:
            func_0200f6c8(a);
            func_020c7928(1, 0, 0);
            a[0x3D00] = 1;
            (*(u16 *) (a + 0x2BFC))++;
            return 1;
        case 1:
            if (func_0200f4bc(a) != 0) {
                return 1;
            }
            break;
        case 2:
            func_0200fa6c(a);
            func_020c7928(1, 0, 0);
            a[0x3D00] = 1;
            (*(u16 *) (a + 0x2BFC))++;
            return 1;
        case 3:
            if (func_0200f4bc(a) != 0) {
                return 1;
            }
            break;
        case 4:
            func_0200fd3c(a);
            func_020fcaa8(func_02123bd4(arg1, 1) + 0x1C, data_02153088[*(s32 *) (a + 0x1DF4)]);
            func_020c7928(1, 0, 0);
            a[0x3D00] = 0;
            (*(u16 *) (a + 0x2BFC))++;
            return 1;
        case 5:
            return 1;
        case 6:
            func_020c7928(6, 0, 0);
            (*(u16 *) (a + 0x2BFC))++;
            return 1;
        case 7:
            func_0200ff28(a);
            func_020fcb4c(func_02123bd4(arg1, 1) + 0x1C);
            *(u16 *) (a + 0x2BFC) = 0;
            return 1;
    }
    if (a[0x3D00] != 0) {
        func_0202dfec(a + 0x25F4, 1);
        if (func_020178fc(a + 0x2650) != 0) {
            func_020101cc(a);
        }
        if (func_020178fc(a + 0x2694) != 0) {
            func_020102ac(a);
        }
    }
    return 0;
}
}
