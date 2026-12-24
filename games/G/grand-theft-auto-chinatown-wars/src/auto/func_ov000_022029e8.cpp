/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020a74d8(...);
void func_ov000_02202a20(...);
void func_020abf64(...);
void func_020ac9dc(...);
void func_ov000_022029e8(s32 arg0) {
    if (func_020a74d8(arg0 + 0x24) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    }
    func_ov000_02202a20(arg0);
    func_020abf64(arg0 + 0x1C, 1);
    func_020ac9dc(arg0 + 0x1C, 0x60100000);
}
}
