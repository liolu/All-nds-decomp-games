/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
struct VC2 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_02002ae4(...);
s32 func_020aa570(...);
void func_020aa438(...);
void func_020a72ac(...);
void func_ov037_022250e8(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s32 *, 0x1C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x20) = (s32) (-1);
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x24)))->v();
    }
    M2C_FIELD(arg0, s32 *, 0x2C) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x30) = (s32) (0);
    M2C_FIELD(arg0, s32 *, 0x34) = (s32) (0);
    M2C_FIELD(arg0, s8 *, 0x38)  = (s8) (0);
    M2C_FIELD(arg0, s32 *, 0x3C) = (s32) (1);
    M2C_FIELD(arg0, s8 *, 0x48)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x49)  = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x4A)  = (s8) (0);
    func_02002ae4(arg0 + 0x50);
    func_02002ae4(arg0 + 0x54);
    func_02002ae4(arg0 + 0x58);
    func_02002ae4(arg0 + 0x5C);
    M2C_FIELD(arg0, s8 *, 0x60) = (s8) (0);
    M2C_FIELD(arg0, s8 *, 0x61) = (s8) (0);
    if (func_020aa570(arg0 + 0x64) != 0) {
        func_020aa438(arg0 + 0x64);
    }
    if (func_020aa570(arg0 + 0x6C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x6C)))->v();
    }
    if (func_020aa570(arg0 + 0x78) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x78)))->v();
    }
    if (func_020a74d8(arg0 + 0x84) != 0) {
        func_020a72ac(arg0 + 0x84, 0);
    }
}
}
