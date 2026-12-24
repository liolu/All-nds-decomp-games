/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020a74d8(...);
void func_020a72ac(...);
void func_020ac9dc(...);
void func_ov093_02225408(s32 arg0, s32 arg1) {
    func_020af454(arg0);
    if (func_020a74d8(arg0 + 0x1C) != 0) {
        if (arg1 != 0) {
            func_020a72ac(arg0 + 0x1C, 0);
            return;
        }
        func_020ac9dc(arg0 + 0x1C, 0x03000000);
        ((VC0 *) (((s8 *) arg0 + 0x1C)))->v();
    }
}
}
