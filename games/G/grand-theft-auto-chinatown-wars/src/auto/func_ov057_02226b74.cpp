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
void func_ov057_02226824(...);
void func_ov057_02226c40(...);
void func_ov057_02226c50(...);
s32 func_020aa570(...);
void func_020a1664(...);
void func_020a1674(...);
void func_ov057_02226af8(...);
void func_ov057_02226ad8(...);
s32 func_ov057_02226c58(...);
s32 func_020a74d8(...);
void func_ov057_02226b74(s32 arg0) {
    s32 var_r4;

    func_020af454(arg0);
    func_ov057_02226824(arg0, 1);
    func_ov057_02226c40(arg0 + 0xFD8);
    func_ov057_02226c50(arg0 + 0x124C);
    if (func_020aa570(arg0 + 0xE6C) != 0) {
        func_020a1664(arg0 + 0xE6C, 0);
    }
    if (func_020aa570(arg0 + 0xE74) != 0) {
        func_020a1674(arg0 + 0xE74, 0);
    }
    func_ov057_02226af8(arg0);
    func_ov057_02226ad8(arg0);
    var_r4 = (s32) (0);
    do {
        if (func_020a74d8(func_ov057_02226c58(arg0 + 0xE84, var_r4)) != 0) {
            {
                s32 *obj = (s32 *) func_ov057_02226c58(arg0 + 0xE84, var_r4);
                ((VC2 *) (obj))->v();
            }
        }
        var_r4 += 1;
    } while (var_r4 < 2);
    if (func_020a74d8(arg0 + 0xE7C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xE7C)))->v();
    }
    if (func_020a74d8(arg0 + 0x1064) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1064)))->v();
    }
}
}
