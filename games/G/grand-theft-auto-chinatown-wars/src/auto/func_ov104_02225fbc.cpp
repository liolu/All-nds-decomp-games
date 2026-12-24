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
struct VC3 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a2488(...);
void func_020a257c(...);
void func_ov104_022253a0(...);
void func_ov104_0222612c(...);
s32 func_020a74d8(...);
void func_020ad6bc(...);
void func_ov104_02225d80(...);
s32 func_020aa570(...);
s32 func_ov104_0222615c(...);
s32 func_ov104_02226154(...);
void func_ov104_02226160(...);
void func_ov104_02225fbc(s32 arg0) {
    s32 var_r4;

    func_020af454(arg0);
    if (func_020a2488(arg0 + 0x1168) != 0) {
        func_020a257c(arg0 + 0x1168);
    }
    func_ov104_022253a0(arg0 + 0x116C, 1);
    func_ov104_022253a0(arg0 + 0x1810, 1);
    func_ov104_022253a0(arg0 + 0x1EB4, 1);
    func_ov104_022253a0(arg0 + 0x2558, 1);
    func_ov104_022253a0(arg0 + 0x2BFC, 1);
    func_ov104_0222612c(arg0 + 0x3C0);
    if (func_020a74d8(arg0 + 0xE8) != 0) {
        func_020ad6bc(arg0 + 0xE8);
    }
    if (func_020a74d8(arg0 + 0x100) != 0) {
        func_020ad6bc(arg0 + 0x100);
    }
    if (func_020a74d8(arg0 + 0x108) != 0) {
        func_020ad6bc(arg0 + 0x108);
    }
    if (func_020a74d8(arg0 + 0x110) != 0) {
        func_020ad6bc(arg0 + 0x110);
    }
    func_ov104_02225d80(arg0 + 0x130);
    if (func_020aa570(arg0 + 0x36C) != 0) {
        ((VC3 *) (((s8 *) arg0 + 0x36C)))->v();
    }
    if (func_020a74d8(arg0 + 0x380) != 0) {
        ((VC2 *) (((s8 *) arg0 + 0x380)))->v();
    }
    if (func_020a74d8(arg0 + 0x378) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x378)))->v();
    }
    var_r4 = (s32) (0);
    if (func_ov104_0222615c(arg0 + 0x38C) > 0) {
        do {
            if (func_020a74d8(func_ov104_02226154(arg0 + 0x38C, var_r4)) != 0) {
                {
                    s32 *obj = (s32 *) func_ov104_02226154(arg0 + 0x38C, var_r4);
                    ((VC0 *) (obj))->v();
                }
            }
            var_r4 += 1;
        } while (var_r4 < func_ov104_0222615c(arg0 + 0x38C));
    }
    func_ov104_02226160(arg0 + 0x37F4);
}
}
