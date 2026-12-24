/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov055_02226ad8(...);
void func_ov055_02226b00(...);
void func_ov055_02226b40(...);
void func_ov055_02226bc8(...);
void func_ov055_02226bf8(...);
s32 func_020a74d8(...);
void func_ov055_02226a88(s32 arg0) {
    func_ov055_02226ad8(arg0);
    func_ov055_02226b00(arg0 + 0xA94);
    func_ov055_02226b40(arg0 + 0xBD0);
    func_ov055_02226bc8(arg0 + 0x8E0);
    func_ov055_02226bf8(arg0 + 0x548);
    if (func_020a74d8(arg0 + 0xC50) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0xC50)))->v();
    }
}
}
