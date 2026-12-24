/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov111_02221d00(...);
s32 func_020a74d8(...);
s32 func_020a6f30(...);
void func_020b7b9c(...);
void func_ov111_02221c40(s32 arg0) {
    func_020af454(arg0);
    func_ov111_02221d00(arg0);
    if (func_020a74d8(arg0 + 0xB0) != 0) {
        if (func_020a6f30(arg0 + 0xB0) != 0) {
            func_020b7b9c(arg0 + 0xB0, 1);
        }
        ((VC0 *) (((s8 *) arg0 + 0xB0)))->v();
    }
}
}
