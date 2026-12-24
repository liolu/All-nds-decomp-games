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
void func_ov106_02221b44(s8 *arg0) {
    func_020a72ac(arg0 + 0x4C, 0);
    func_020a72ac(arg0 + 0x3C, 0);
    ((VC1 *) (((s8 *) arg0 + 0x34)))->v();
    ((VC0 *) (((s8 *) arg0 + 0x44)))->v();
}
}
