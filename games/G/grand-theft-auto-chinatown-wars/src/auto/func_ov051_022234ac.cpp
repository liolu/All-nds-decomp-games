/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020a72ac(...);
void func_ov051_022234ac(s8 *arg0) {
    func_020a72ac(arg0 + 0x3C, 0);
    func_020a72ac(arg0 + 0x34, 0);
    func_020a72ac(arg0 + 0x44, 0);
    ((VC0 *) (((s8 *) arg0 + 0x54)))->v();
}
}
