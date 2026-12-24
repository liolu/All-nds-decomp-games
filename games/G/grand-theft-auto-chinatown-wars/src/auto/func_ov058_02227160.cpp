/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
s32 func_ov058_0222616c(...);
void func_ov058_02222a18(...);
void func_ov058_02227160(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0xE0) != 0) {
        ((VC1 *) (((s8 *) arg0 + 0xE0)))->v();
    }
    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_ov058_02222a18(arg0 + 0x1C);
    }
    if (func_020a74d8(arg0 + 0xFC) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xFC)))->v();
    }
}
}
