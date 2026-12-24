/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov107_02229f08(...);
s32 func_020a74d8(...);
void func_ov107_02229ee0(s32 arg0) {
    func_020af454(arg0);
    func_ov107_02229f08(arg0 + 0x1c);
    if (func_020a74d8(arg0 + 0x84) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x84)))->v();
    }
}
}
