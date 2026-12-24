/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020b8be8(...);
void func_020a71f4(...);
void func_020b8bfc(...);
void func_020b7b9c(...);
void func_020a7004(...);
void func_ov067_02222478(s8 *arg0) {
    func_020b8be8(arg0 + 0x24, 0);
    func_020a71f4(arg0 + 0x24, 1);
    func_020b8bfc(arg0 + 0x24, 0x64);
    func_020b7b9c(arg0 + 0x24, 0);
    func_020a7004(arg0 + 0x24, 0, 0, 0,  0,  0,  0,  0,  0,  0);
    ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
}
}
