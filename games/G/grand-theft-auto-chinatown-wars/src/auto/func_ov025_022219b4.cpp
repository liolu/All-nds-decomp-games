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
void func_ov025_02221a50(...);
s32 func_ov025_02221484(...);
s32 func_020a74d8(...);
void func_02016c80(...);
void func_ov025_02221150(...);
void func_ov025_022219b4(s32 arg0, s32 arg1) {
    s32 temp_r4;
    s32 var_r5;

    func_020af454(arg0);
    func_ov025_02221a50(arg0);
    var_r5  = (s32) (0);
    temp_r4 = (s32) (arg0 + 0x4C);
    do {
        if (func_020a74d8(func_ov025_02221484(temp_r4, var_r5)) != 0) {
            {
                s32 *obj = (s32 *) func_ov025_02221484(temp_r4, var_r5);
                ((VC2 *) (obj))->v();
            }
        }
        var_r5 += 1;
    } while (var_r5 < 2);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0x1C)))->v();
    }
    if (M2C_FIELD(arg0, u8 *, 0x24) != 0) {
        func_02016c80(arg0 + 0x34);
    } else {
        func_ov025_02221150(arg0 + 0x6C);
    }
    if (M2C_FIELD(arg0, u8 *, 0x25) != 0) {
        func_02016c80(arg0 + 0x3C);
    }
    if ((arg1 != 0) && (func_020a74d8(arg0 + 0xB4) != 0)) {
        ((VC0 *) (((s8 *) arg0 + 0xB4)))->v();
    }
}
}
