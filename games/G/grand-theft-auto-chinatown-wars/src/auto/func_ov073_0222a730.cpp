/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_ov073_02220de0(...);
s32 func_020a2488(...);
void func_020a257c(...);
void func_ov073_02221928(...);
void func_ov073_0222a730(s32 arg0) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        func_020a72ac(arg0 + 0x1C, 0);
    }
    func_ov073_02220de0(arg0 + 0x1C);
    if (func_020a74d8(arg0 + 0x74) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x74)))->v();
    }
    if (func_020a2488(arg0 + 0x7C) != 0) {
        func_020a257c(arg0 + 0x7C);
    }
    func_ov073_02221928(arg0, 0, 0, 1);
}
}
