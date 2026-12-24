/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov010_02222b1c(...);
void func_ov010_022212a0(...);
void func_ov010_022212c0(...);
void func_ov010_02221308(...);
void func_ov010_02221214(...);
s32 func_020a74d8(...);
void func_ov010_02223250(s32 arg0) {
    func_ov010_02222b1c(arg0, 0);
    func_ov010_022212a0(arg0 + 0xD8);
    func_ov010_022212c0(arg0 + 0x110, 0);
    func_ov010_02221308(arg0 + 0x14C);
    func_ov010_02221214(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
