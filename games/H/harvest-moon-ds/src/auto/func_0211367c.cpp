/* compiler: 2.0/sp1p5 -flag no-opt_propagation */
#include "m2c.h"
struct C {
    s32 f0;
    s32 f4;
};
struct A {
    u8 p0[0xA];
    u8 fA;
    u8 fB;
    s32 fC;
    s32 f10;
    s32 f14;
    u8 p18[0x3C - 0x18];
    s32 f3c;
    u8 p40[0x204 - 0x40];
    C *f204;
    u8 p208[0x370 - 0x208];
    u8 f370[4];
};
struct P {
    u8 p[4];
    s8 y;
    s8 z;
};
class VT {
public:
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
extern "C" {
extern u16 data_021c8cd4;
extern u16 data_021c8cd6;
extern u8 data_022c3f0c[];
extern s8 data_02192db8[];
void func_0210fe88(A *, s32, s32, s32);
P *func_020f3630(A *);
P *func_020f3610(A *);
void func_020ca11c(s32, s32);
s32 func_020c4c9c(s32);
void func_02118848(void *, s32, s32, s32, s32);
s32 func_020f7abc(C *, s32, s32);
void func_0211c304(A *);
}
struct Tmp {
    void *vt;
    Tmp() {
        vt = data_02192db8;
    }
    ~Tmp() {}
};
static inline bool isNight() {
    void *x = &data_02192db8;
    return ((VT *) &x)->v2() / 1080000 % 4 == 3;
}
static inline s32 getY(A *a) {
    if (a->fA) {
        return a->fC;
    }
    return func_020f3610(a)->y;
}
static inline bool isClear(A *a) {
    Tmp t;
    return !func_020c4c9c(getY(a));
}
static inline bool isNightClear(A *a) {
    return isNight() && isClear(a);
}
extern "C" void func_0211367c(A *self, s32 arg1) {
    if (data_021c8cd6 & 0x40) {
        func_0210fe88(self, 0, arg1, 0);
        data_022c3f0c[0x1E] = 0x10;
    }
    if (data_021c8cd6 & 0x10) {
        func_0210fe88(self, 1, arg1, 0);
        data_022c3f0c[0x1E] = 0x10;
    }
    if (data_021c8cd6 & 0x80) {
        func_0210fe88(self, 2, arg1, 0);
        data_022c3f0c[0x1E] = 0x10;
    }
    if (data_021c8cd6 & 0x20) {
        func_0210fe88(self, 3, arg1, 0);
        data_022c3f0c[0x1E] = 0x10;
    }
    if (!(data_021c8cd4 & 0xF0)) {
        func_0210fe88(self, func_020f3630(self)->z, arg1, 0);
    } else {
        switch (func_020f3630(self)->z) {
            case 0:
                if (!(data_021c8cd4 & 0x40)) {
                    if (data_021c8cd4 & 0x10) {
                        func_0210fe88(self, 1, arg1, 0);
                    }
                    if (data_021c8cd4 & 0x80) {
                        func_0210fe88(self, 2, arg1, 0);
                    }
                    if (data_021c8cd4 & 0x20) {
                        func_0210fe88(self, 3, arg1, 0);
                    }
                } else if (data_021c8cd4 & 0x40) {
                    func_0210fe88(self, 0, arg1, 0);
                }
                break;
            case 1:
                if (!(data_021c8cd4 & 0x10)) {
                    if (data_021c8cd4 & 0x40) {
                        func_0210fe88(self, 0, arg1, 0);
                    }
                    if (data_021c8cd4 & 0x80) {
                        func_0210fe88(self, 2, arg1, 0);
                    }
                    if (data_021c8cd4 & 0x20) {
                        func_0210fe88(self, 3, arg1, 0);
                    }
                } else if (data_021c8cd4 & 0x10) {
                    func_0210fe88(self, 1, arg1, 0);
                }
                break;
            case 2:
                if (!(data_021c8cd4 & 0x80)) {
                    if (data_021c8cd4 & 0x40) {
                        func_0210fe88(self, 0, arg1, 0);
                    }
                    if (data_021c8cd4 & 0x10) {
                        func_0210fe88(self, 1, arg1, 0);
                    }
                    if (data_021c8cd4 & 0x20) {
                        func_0210fe88(self, 3, arg1, 0);
                    }
                } else if (data_021c8cd4 & 0x80) {
                    func_0210fe88(self, 2, arg1, 0);
                }
                break;
            case 3:
                if (!(data_021c8cd4 & 0x20)) {
                    if (data_021c8cd4 & 0x40) {
                        func_0210fe88(self, 0, arg1, 0);
                    }
                    if (data_021c8cd4 & 0x10) {
                        func_0210fe88(self, 1, arg1, 0);
                    }
                    if (data_021c8cd4 & 0x80) {
                        func_0210fe88(self, 2, arg1, 0);
                    }
                } else if (data_021c8cd4 & 0x20) {
                    func_0210fe88(self, 3, arg1, 0);
                }
                break;
        }
        arg1 = self->f3c;
        func_0210fe88(self, func_020f3630(self)->z, arg1, 0);
    }
    data_022c3f0c[0x1E]++;
    if (data_022c3f0c[0x1E] == 0x10) {
        func_020ca11c(0xAA, 3);
        if (isNightClear(self)) {
            func_02118848(self->f370, func_020f3630(self)->z, self->f10, self->f14, 0);
        } else if ((func_020f7abc(self->f204, self->f10 >> 11, self->f14 >> 11) & 8) && self->f204->f4 != 1) {
            func_02118848(self->f370, func_020f3630(self)->z, self->f10, self->f14, 1);
        }
        if (self->f3c == 2 || self->f3c == 0x22 || self->f3c == 0x12) {
            func_0211c304(self);
        }
    } else if (data_022c3f0c[0x1E] == 0x20) {
        func_020ca11c(0xAA, 3);
        if (isNightClear(self)) {
            func_02118848(self->f370, func_020f3630(self)->z, self->f10, self->f14, 1);
        } else if ((func_020f7abc(self->f204, self->f10 >> 11, self->f14 >> 11) & 8) && self->f204->f4 != 1) {
            func_02118848(self->f370, func_020f3630(self)->z, self->f10, self->f14, 1);
        }
        if (self->f3c == 2 || self->f3c == 0x22 || self->f3c == 0x12) {
            func_0211c304(self);
        }
        data_022c3f0c[0x1E] = 0;
    }
}
