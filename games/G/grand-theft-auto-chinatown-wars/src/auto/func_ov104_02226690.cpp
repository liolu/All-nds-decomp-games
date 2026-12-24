/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
s32 func_020aa570(...);
void func_ov104_02226680(...);
void func_ov104_02226690(s8 *arg0) {
    M2C_FIELD(arg0, s8 *, 0x389) = (s8) (1);
    if (func_020aa570((s32) (arg0 + 0x36C)) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x36C)))->v();
    }
    func_ov104_02226680((s32) arg0);
}
}
