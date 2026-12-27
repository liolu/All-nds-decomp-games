/* compiler: 2.0/base -flag no-opt_propagation */
#include "m2c.h"
struct Act {
    s8 p[4];
    s8 f4;
    s8 dir;
};
extern "C" {
void func_0210fe88(u8 *, s32, s32, s32);
Act *func_020f3630(u8 *);
Act *func_020f3610(u8 *);
void func_020ca11c(s32, s32);
s32 func_020c4c9c(s32);
s32 func_020f7abc(u8 *, s32, s32);
void func_02118848(u8 *, s32, s32, s32, s32);
void func_0211c304(u8 *);
extern u16 data_021c8cd4;
extern u16 data_021c8cd6;
extern u8 data_022c3f0c[];
extern u8 data_02192db8[];
}
struct VT {
    virtual void d0();
    virtual void d1();
    virtual u32 v2();
};
static inline u32 now() {
    void *x = &data_02192db8;
    return ((VT *) &x)->v2();
}
static inline bool isNight() {
    return (now() / 1080000) % 4 == 3;
}
struct Tmp {
    void *vt;
    Tmp() {
        vt = data_02192db8;
    }
    ~Tmp() {}
};
static inline bool noFlag(u8 *self) {
    Tmp t;
    return func_020c4c9c(self[10] != 0 ? *(s32 *) (self + 12) : func_020f3610(self)->f4) == 0;
}
static inline bool isNightClear(u8 *self) {
    return isNight() && noFlag(self);
}
extern "C" void func_02112ff8(u8 *self, s32 arg1) {
    if (data_021c8cd6 & 0x40) {
        func_0210fe88(self, 0, arg1, 0);
        data_022c3f0c[29] = 24;
    }
    if (data_021c8cd6 & 0x10) {
        func_0210fe88(self, 1, arg1, 0);
        data_022c3f0c[29] = 24;
    }
    if (data_021c8cd6 & 0x80) {
        func_0210fe88(self, 2, arg1, 0);
        data_022c3f0c[29] = 24;
    }
    if (data_021c8cd6 & 0x20) {
        func_0210fe88(self, 3, arg1, 0);
        data_022c3f0c[29] = 24;
    }
    if (!(data_021c8cd4 & 0xF0)) {
        if (self[0x645] == 0) {
            func_0210fe88(self, func_020f3630(self)->dir, 0, 0);
        }
        if (self[0x645] == 1) {
            func_0210fe88(self, func_020f3630(self)->dir, 0x23, 0);
        }
        if (self[0x645] != 0x12) {
            return;
        }
        func_0210fe88(self, func_020f3630(self)->dir, 0x13, 0);
        return;
    }
    switch (func_020f3630(self)->dir) {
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
    u8 n = ++data_022c3f0c[29];
    if (n == 24) {
        func_020ca11c(0xAA, 3);
        if (isNightClear(self)) {
            func_02118848(self + 0x370, func_020f3630(self)->dir, *(s32 *) (self + 16), *(s32 *) (self + 20), 0);
        } else {
            u8 *map = *(u8 **) (self + 0x204);
            if ((func_020f7abc(map, *(s32 *) (self + 16) >> 11, *(s32 *) (self + 20) >> 11) & 8) &&
                *(s32 *) (*(u8 **) (self + 0x204) + 4) != 1) {
                func_02118848(self + 0x370, func_020f3630(self)->dir, *(s32 *) (self + 16), *(s32 *) (self + 20), 1);
            }
        }
        s32 st = *(s32 *) (self + 0x3C);
        if (st == 1 || st == 0x24 || st == 0x14) {
            func_0211c304(self);
        }
    } else if (n == 48) {
        func_020ca11c(0xAA, 3);
        if (isNightClear(self)) {
            func_02118848(self + 0x370, func_020f3630(self)->dir, *(s32 *) (self + 16), *(s32 *) (self + 20), 1);
        } else {
            u8 *map = *(u8 **) (self + 0x204);
            if ((func_020f7abc(map, *(s32 *) (self + 16) >> 11, *(s32 *) (self + 20) >> 11) & 8) &&
                *(s32 *) (*(u8 **) (self + 0x204) + 4) != 1) {
                func_02118848(self + 0x370, func_020f3630(self)->dir, *(s32 *) (self + 16), *(s32 *) (self + 20), 1);
            }
        }
        s32 st = *(s32 *) (self + 0x3C);
        if (st == 1 || st == 0x24 || st == 0x14) {
            func_0211c304(self);
        }
        data_022c3f0c[29] = 0;
    }
    arg1 = *(s32 *) (self + 0x3C);
    func_0210fe88(self, func_020f3630(self)->dir, arg1, 0);
}
