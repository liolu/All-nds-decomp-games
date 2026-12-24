/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020b7848(...);
void func_ov063_02229cb8(s32 arg0, s8 *arg1) {
    func_020b7848(arg0, arg1 + 0x5C);
    ((VC0 *) (((s8 *) arg1 + 0x5C)))->v();
}
}
