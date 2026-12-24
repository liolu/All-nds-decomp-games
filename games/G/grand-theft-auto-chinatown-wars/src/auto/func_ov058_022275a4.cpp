/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_ov058_0222616c(...);
void func_ov058_02222a18(...);
s32 func_020a74d8(...);
void func_ov058_022275a4(s32 arg0) {
    func_020af454(arg0);
    if (func_ov058_0222616c(arg0 + 0x1C) != 0) {
        func_ov058_02222a18(arg0 + 0x1C);
    }
    if (func_020a74d8(arg0 + 0xe8) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xe8)))->v();
    }
}
}
