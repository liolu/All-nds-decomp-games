#include "m2c.h"
class T {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
struct A {
    u8 p0[0xA];
    u8 manual;
    u8 p1;
    s32 frame;
};
struct P {
    s8 *ptr;
};
struct R {
    s32 a, frame;
};
struct O {
    u8 p0[0x48];
    u8 *ev;
    u8 p1[4];
    u16 timer;
};
extern "C" {
extern void func_020c0870(s32, s32);
extern s8 *func_020ea090(void *);
extern R *func_02118c14(void *, s32);
extern void func_02123294(void *, void *);
extern void func_02126a38(void *);
extern void func_02126aac(void *);
extern u32 data_0218aa30;
void func_021234f0(u8 *self, void *arg) {
    func_02123294(self, arg);
    (*(u16 *) (self + 0x50))--;
    if (*(u16 *) (self + 0x50) == 0) {
        switch ((*(u8 **) (self + 0x48))[1]) {
            case 24:
                func_020c0870(0xBC, 2);
                break;
            case 30: {
                void *vt = &data_0218aa30;
                u32 h    = ((T *) &vt)->v2() / 1500 % 24;
                if (h < 0x12) {
                    func_020c0870(0xBD, 2);
                }
                break;
            }
        }
        *(u16 *) (self + 0x50) = 0x12C;
    }
    s32 near = 0;
    s32 f    = self[0xA] != 0 ? *(s32 *) (self + 0xC) : func_020ea090(self)[4];
    R *r     = func_02118c14(arg, 1);
    if (f == (r != 0 ? r->frame : -1)) {
        near = 1;
    }
    r = func_02118c14(arg, 0);
    if (f == (r != 0 ? r->frame : -1)) {
        near = 1;
    }
    if (near) {
        if (self[0x37] == 0) {
            self[0x34] = 0;
            func_02126a38(self + 0x20);
        }
        func_02126aac(self + 0x20);
    }
}
}
