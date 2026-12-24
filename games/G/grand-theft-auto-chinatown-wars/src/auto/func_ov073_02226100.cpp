/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_ov073_0222438c(...);
void func_02016c80(...);
void func_ov073_02226100(s8 *arg0) {
    ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    func_ov073_0222438c((s32) (arg0 + 0xF8));
    func_ov073_0222438c((s32) (arg0 + 0x3C));
    func_02016c80((s32) (arg0 + 0x1B8));
}
}
