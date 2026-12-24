/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_ov051_02226b90(...);
void func_ov051_02226b74(s32 arg0) {
    func_020af454(arg0);
    func_ov051_02226b90(arg0);
    ((VC0 *) (((s8 *) arg0 + 0x40)))->v();
}
}
