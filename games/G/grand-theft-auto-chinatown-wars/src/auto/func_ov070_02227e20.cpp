/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov070_02220f80(...);
void func_ov070_02227e50(...);
s32 func_020a74d8(...);
void func_ov070_02227e20(s32 arg0) {
    func_020af454(arg0);
    func_ov070_02220f80(arg0 + 0x84);
    func_ov070_02227e50(arg0 + 0x1C);
    if (func_020a74d8(arg0 + 0x7C) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x7C)))->v();
    }
}
}
