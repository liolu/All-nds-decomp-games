/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
void func_02016c80(...);
void func_ov100_02225208(s32 arg0) {
    func_020af454(arg0);
    ((VC0 *) (((s8 *) arg0 + 0x24)))->v();
    func_02016c80(arg0 + 0x144);
}
}
