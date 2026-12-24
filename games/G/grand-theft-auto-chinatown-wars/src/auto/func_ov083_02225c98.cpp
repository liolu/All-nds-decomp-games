/* compiler: 2.0/sp1p6 -thumb */
#include "m2c.h"
struct VC0 {
    virtual void v();
};
extern "C" {
void func_020af454(...);
s32 func_020aa570(...);
void func_ov083_02225c98(s32 arg0) {
    func_020af454(arg0);
    M2C_FIELD(arg0, s8 *, 0x49) = (s8) (1);
    if (func_020aa570(arg0 + 0x34) != 0) {
        ((VC0 *) (((s8 *) arg0 + 0x34)))->v();
    }
}
}
