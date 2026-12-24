/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov083_0222976c(...);
void func_ov083_0222978c(...);
void func_ov083_02229738(s8 *arg0) {
    if (func_020aa570(arg0 + 0x1330) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x1330)))->v();
    }
    func_ov083_0222976c((s32) (arg0 + 0x1388));
    func_ov083_0222978c((s32) (arg0 + 0x1C));
}
}
