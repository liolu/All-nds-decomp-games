/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020abc14(...);
void func_ov063_02229dc8(s32 arg0, s8 *arg1) {
    func_020abc14(arg0, arg1 + 0x104);
    ((VC0 *) (((s8 *) arg1 + 0x104)))->v();
}
}
