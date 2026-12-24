/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
struct VC1 {
    virtual void v();
};
extern "C" {
void func_020a72ac(...);
void func_020a6ff0(...);
void func_020b8dc8(...);
s32 func_020a74d8(...);
void func_02016c80(...);
void func_ov073_02224e08(s8 *arg0) {
    func_020a72ac(arg0 + 0x48, 0);
    func_020a6ff0(arg0 + 0xA8);
    func_020a72ac(arg0 + 0xA8, 0);
    ((VC1 *) (((s8 *) arg0 + 0xA0)))->v();
    func_020b8dc8((s32) (arg0 + 0x98));
    if (func_020a74d8((s32) (arg0 + 0x58)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x58)))->v();
    }
    func_02016c80((s32) (arg0 + 0x40));
}
}
